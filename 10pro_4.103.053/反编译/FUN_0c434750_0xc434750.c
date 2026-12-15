// FUN_0c434750 @ 0xc434750  (thumb)

undefined4 FUN_0c434750(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar5;
  
  iVar1 = FUN_0c4a5db8(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4a5dec(param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_0c4abaac(param_2);
      iVar1 = FUN_0c41eb20(*(undefined4 *)(param_1 + 4),uVar2);
      if (iVar1 < 0) {
        iVar1 = FUN_0c41eb20(*(undefined4 *)(param_1 + 4),0x7fff);
      }
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_0c4abaac(param_2);
      uVar2 = 1;
    }
  }
  else {
    iVar1 = FUN_0c41eb20(*(undefined4 *)(param_1 + 4),0x7fff);
    uVar2 = 2;
  }
  if (uRam201038e4 != 0) {
    uVar5 = uRam201038e4 - 1;
    if ((uRam201038e4 & uVar5) == 0) {
      uVar3 = uVar5 & 0x49;
    }
    else if (uRam201038e4 < 0x4a) {
      uVar3 = 0x49 - uRam201038e4 * (0x49 / uRam201038e4);
    }
    else {
      uVar3 = 0x49;
    }
    piVar4 = *(int **)(iRam201038e0 + uVar3 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam201038e4 & uVar5) == 0) {
        do {
          if (piVar4[1] == 0x49) {
            if (piVar4[2] == 0x49) {
LAB_0c453022:
              (*(code *)piVar4[3])(param_1 + 0x80,iVar1,uVar2,(code *)piVar4[3],unaff_r4,unaff_r5);
              FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
              return 0;
            }
          }
          else if (uVar3 != (uVar5 & piVar4[1])) {
            return 1;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar5 = piVar4[1];
        if (uVar5 == 0x49) goto LAB_0c453018;
        while( true ) {
          if (uRam201038e4 <= uVar5) {
            uVar5 = uVar5 - uRam201038e4 * (uVar5 / uRam201038e4);
          }
          if (uVar3 != uVar5) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return 1;
            }
            uVar5 = piVar4[1];
            if (uVar5 != 0x49) break;
LAB_0c453018:
            if (piVar4[2] == 0x49) goto LAB_0c453022;
          }
        }
      }
    }
  }
  return 1;
}


