// FUN_0c424030 @ 0xc424030  (thumb)

int FUN_0c424030(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  iVar1 = func_0x0c596fb0();
  iStack_34 = 0;
  iStack_30 = 0;
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar2 != 0) goto LAB_0c424158;
  }
  else {
    uVar8 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar8);
    uStack_2c = uVar8 | 1;
    uStack_28 = uVar2;
    iStack_24 = iVar3;
LAB_0c424158:
    iVar3 = func_0x0c595e30(iVar3,param_2,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  iVar3 = FUN_0c3e461c(&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar3 == 5) {
    return 0;
  }
  iVar3 = FUN_0c3e4ad8(param_1[0x3d],param_2,&iStack_34,&iStack_30);
  if (iVar3 == 0) {
    return 0;
  }
  iVar9 = param_1[0x3d];
  iVar3 = *(int *)(iVar9 + 0x14);
  if (((iVar3 - 6U < 0x21) && (0 < iVar1)) &&
     (iVar3 = (int)*(char *)(iVar3 + 0x2cdac866) * iStack_30 * iStack_34 >> 3, iVar1 <= iVar3)) {
    FUN_0c45f594(2,0x2cc1c790,0x2cc1c768,param_2,iVar3);
    return 0;
  }
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    iVar1 = (int)&uStack_2c + 1;
    if (uVar2 != 0) goto LAB_0c4241ba;
  }
  else {
    uVar8 = uVar2 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c9c1e5c(uVar8);
    uStack_2c = uVar8 | 1;
    uStack_28 = uVar2;
    iStack_24 = iVar1;
LAB_0c4241ba:
    iVar1 = func_0x0c595e30(iVar1,param_2,uVar2);
  }
  *(undefined1 *)(iVar1 + uVar2) = 0;
  iVar1 = FUN_0c3e4a2c(iVar9,&uStack_2c,param_1 + 0x3b);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar1 == 0) {
    return 0;
  }
  uStack_2c = func_0x0c596100(param_1[2],0,1);
  if (((iStack_34 == uStack_2c) &&
      (uStack_2c = func_0x0c596100(param_1[2],0,2), iStack_30 == uStack_2c)) && (param_1[0x43] != 0)
     ) {
    iVar3 = func_0x0c596100(param_1[2],0,1);
    uStack_2c = iVar3;
    iVar9 = func_0x0c596100(param_1[2],0,2);
    uStack_2c = iVar9;
    if (((0 < iVar3) && (0 < iVar9)) && (*(int *)(param_1[0x3d] + 0x20) != 0)) {
      iVar10 = param_1[1] + 0x10;
      iVar4 = FUN_0c4b38f4(iVar10,iVar3,iVar9,param_1[0x43]);
      if (iVar4 == 0) {
        iVar4 = FUN_0c4b3228(iVar10,iVar3,iVar9,param_1[0x43]);
        if (iVar4 == 0) {
          FUN_0c45f594(1,0x2cc1c7c8,0x2cc1c7a8);
          goto LAB_0c4240f6;
        }
        uVar7 = *(undefined4 *)(param_1[0x3d] + 0x20);
        uVar5 = FUN_0c4b38f4(iVar10,iVar3,iVar9,param_1[0x43]);
        func_0x0c5960b8(uVar7,uVar5);
      }
      else {
        func_0x0c5960b8(*(undefined4 *)(param_1[0x3d] + 0x20),iVar4);
      }
      *(undefined1 *)((int)param_1 + 0xed) = 1;
      func_0x0c5963b0(param_1[2],0);
    }
  }
LAB_0c4240f6:
  if ((char)param_1[0x3b] != '\0') {
    for (piVar6 = (int *)param_1[0x40]; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      iVar3 = (int)piVar6 + 0xd;
      if ((int)((uint)*(byte *)(piVar6 + 3) << 0x1f) < 0) {
        iVar3 = piVar6[5];
      }
      (**(code **)(*param_1 + 0x50))(param_1,piVar6[2],iVar3);
    }
    *(undefined1 *)(param_1 + 0x3b) = 0;
    return iVar1;
  }
  return iVar1;
}


