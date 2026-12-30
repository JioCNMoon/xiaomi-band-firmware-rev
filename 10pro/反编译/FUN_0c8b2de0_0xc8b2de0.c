// FUN_0c8b2de0 @ 0xc8b2de0  (thumb)

int FUN_0c8b2de0(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  iVar1 = func_0x0c4c7ad8();
  iStack_34 = 0;
  iStack_30 = 0;
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar2 != 0) goto LAB_0c8b2ef2;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar5);
    uStack_2c = uVar5 | 1;
    uStack_28 = uVar2;
    iStack_24 = iVar3;
LAB_0c8b2ef2:
    iVar3 = func_0x0c4c8db0(iVar3,param_2,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  iVar3 = FUN_0c86388c(&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar3 == 5) {
    return 0;
  }
  iVar3 = FUN_0c863d78(param_1[0xa9],param_2,&iStack_34,&iStack_30);
  if (iVar3 == 0) {
    return 0;
  }
  iVar6 = param_1[0xa9];
  iVar3 = *(int *)(iVar6 + 0x14);
  if (((iVar3 - 6U < 0x21) && (0 < iVar1)) &&
     (iVar3 = (int)*(char *)(iVar3 + 0x2cdb3346) * iStack_30 * iStack_34 >> 3, iVar1 <= iVar3)) {
    FUN_0c9089b4(2,0x2cca6da4,0x2cca6d7c,param_2,iVar3);
    return 0;
  }
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    iVar1 = (int)&uStack_2c + 1;
    if (uVar2 == 0) goto LAB_0c8b2e72;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar5);
    uStack_2c = uVar5 | 1;
    uStack_28 = uVar2;
    iStack_24 = iVar1;
  }
  iVar1 = func_0x0c4c8db0(iVar1,param_2,uVar2);
LAB_0c8b2e72:
  *(undefined1 *)(iVar1 + uVar2) = 0;
  iVar1 = FUN_0c863cd0(iVar6,&uStack_2c,(int)param_1 + 0x29b);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x29b) != '\0') {
    for (piVar4 = (int *)param_1[0xac]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if ((int)((uint)*(byte *)(piVar4 + 3) << 0x1f) < 0) {
        iVar3 = piVar4[5];
      }
      else {
        iVar3 = (int)piVar4 + 0xd;
      }
      (**(code **)(*param_1 + 0x50))(param_1,piVar4[2],iVar3);
    }
    *(undefined1 *)((int)param_1 + 0x29b) = 0;
    return iVar1;
  }
  return iVar1;
}


