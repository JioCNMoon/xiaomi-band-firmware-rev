// FUN_0c8868a4 @ 0xc8868a4  (thumb)

undefined4 * FUN_0c8868a4(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == param_4) {
    *(undefined1 *)param_1 = 6;
    *(undefined2 *)((int)param_1 + 1) = uRam2cb498d0;
    *(undefined1 *)((int)param_1 + 3) = uRam2cb498d2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (param_2 == 0) {
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined4 *)((int)param_1 + 1) = uRam2cc2a1d8;
    *(undefined1 *)param_1 = 8;
    return param_1;
  }
  bVar1 = false;
  iVar7 = 0x18;
  uVar6 = 1;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
LAB_0c8868ca:
  if (uRam2013d118 != 0) {
    uVar8 = uRam2013d118 - 1;
    if ((uRam2013d118 & uVar8) == 0) {
      uVar3 = uVar6 & uVar8;
    }
    else {
      uVar3 = uVar6;
      if (uRam2013d118 <= uVar6) {
        uVar3 = uVar6 - uRam2013d118 * (uVar6 / uRam2013d118);
      }
    }
    piVar5 = *(int **)(iRam2013d114 + uVar3 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uRam2013d118 & uVar8) == 0) {
        do {
          if (uVar6 == piVar5[1]) {
            if (piVar5[2] == uVar6) goto joined_r0x0c886970;
          }
          else if (uVar3 != (uVar8 & piVar5[1])) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        do {
          uVar8 = piVar5[1];
          if (uVar6 == uVar8) {
            if (piVar5[2] == uVar6) goto joined_r0x0c886970;
          }
          else {
            if (uRam2013d118 <= uVar8) {
              uVar8 = uVar8 - uRam2013d118 * (uVar8 / uRam2013d118);
            }
            if (uVar3 != uVar8) break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
    goto LAB_0c886946;
  }
  goto LAB_0c8868d0;
joined_r0x0c886970:
  piVar2 = piVar5 + 2;
  if (bVar1) {
    FUN_0c15dc40(&uStack_34,0x2cc2b850);
  }
  if ((int)((uint)*(byte *)(piVar2 + 1) << 0x1f) < 0) {
    uVar8 = piVar2[2];
    iVar4 = piVar2[3];
  }
  else {
    iVar4 = (int)piVar5 + 0xd;
    uVar8 = (uint)(*(byte *)(piVar2 + 1) >> 1);
  }
  FUN_0c15d1c0(&uStack_34,iVar4,uVar8);
  bVar1 = true;
LAB_0c886946:
  iVar7 = iVar7 + -1;
  uVar6 = uVar6 << 1;
  if (iVar7 == 0) {
LAB_0c8868d0:
    *param_1 = uStack_34;
    param_1[1] = uStack_30;
    param_1[2] = uStack_2c;
    return param_1;
  }
  goto LAB_0c8868ca;
}


