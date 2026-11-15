// heartrate_event_track_page_exit @ 0xc792d24  (FUN_0c3a2658)

void heartrate_event_track_page_exit(int *param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 == (ushort *)0x0) || (param_3 == 0)) {
    func_0x0c130d20(4,0x2cc870e4,0x2cc87118,0x2cc87114);
    return;
  }
  uVar1 = (uint)*param_2;
  if (0x7e < uVar1) {
    uVar4 = param_1[0x1f];
    if (uVar4 == 0) {
      return;
    }
    uVar5 = uVar4 - 1;
    if ((uVar4 & uVar5) == 0) {
      uVar6 = uVar1 & uVar5;
    }
    else {
      uVar6 = uVar1;
      if (uVar4 <= uVar1) {
        uVar6 = uVar1 - uVar4 * (uVar1 / uVar4);
      }
    }
    piVar3 = *(int **)(param_1[0x1e] + uVar6 * 4);
    if (piVar3 == (int *)0x0) {
      return;
    }
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
    if ((uVar4 & uVar5) == 0) {
      do {
        if (uVar1 == piVar3[1]) {
          if (*(ushort *)(piVar3 + 2) == uVar1) goto LAB_0c792d94;
        }
        else if (uVar6 != (uVar5 & piVar3[1])) {
          return;
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      uVar5 = piVar3[1];
      if (uVar1 == uVar5) {
        if (*(ushort *)(piVar3 + 2) == uVar1) goto LAB_0c792d94;
      }
      else if (uVar5 < uVar4) {
        if (uVar6 != uVar5) {
          return;
        }
      }
      else if (uVar6 != uVar5 - uVar4 * (uVar5 / uVar4)) {
        return;
      }
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return;
      }
    } while( true );
  }
  pcVar2 = (code *)*param_1;
  if (pcVar2 == (code *)0x0) {
    return;
  }
LAB_0c792d40:
  (*pcVar2)(param_2,param_3);
  return;
LAB_0c792d94:
  pcVar2 = (code *)piVar3[3];
  if (pcVar2 == (code *)0x0) {
    return;
  }
  goto LAB_0c792d40;
}


