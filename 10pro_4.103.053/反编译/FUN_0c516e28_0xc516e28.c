// FUN_0c516e28 @ 0xc516e28  (thumb)

int FUN_0c516e28(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar1 != 0) goto LAB_0c516eda;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar4);
    uStack_2c = uVar4 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar2;
LAB_0c516eda:
    iVar2 = func_0x0c595e30(iVar2,param_2,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar2 = FUN_0c5157d4(param_1 + 0x70,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *(int *)(param_1 + 0xe4);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar1 == 0) goto LAB_0c516e9e;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar4);
    uStack_2c = uVar4 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar3;
  }
  iVar3 = func_0x0c595e30(iVar3,param_2,uVar1);
LAB_0c516e9e:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  iVar2 = FUN_0c5157d4(iVar2 + 0x70,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  return iVar2;
}


