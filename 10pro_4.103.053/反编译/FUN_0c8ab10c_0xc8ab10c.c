// FUN_0c8ab10c @ 0xc8ab10c  (thumb)

void FUN_0c8ab10c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_30 = uStack_30 & 0xffffff00;
  func_0x0c595e50(param_1,0xc8ab0cd,0x27,&uStack_30);
  FUN_0c870414(param_1);
  if ((uStack_30 & 0xff) != 0) {
    return;
  }
  func_0x0c596768(param_1,0xc8ab0cd,&uStack_30);
  iVar1 = FUN_0c8aa28c(param_1);
  if (iVar1 != 0) {
    iVar4 = 8;
    do {
      FUN_0c870414(iVar1);
      iVar2 = FUN_0c8aa28c(param_1);
      if (iVar1 == iVar2) goto LAB_0c8ab170;
    } while ((iVar2 != 0) && (iVar4 = iVar4 + -1, iVar1 = iVar2, iVar4 != 0));
  }
  iVar2 = 0;
LAB_0c8ab170:
  *(byte *)(param_1 + 0x2f0) = *(byte *)(param_1 + 0x2f0) | 1;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 8);
  }
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3 + 8);
  }
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  func_0x0c5964b8(param_1,1);
  uVar3 = func_0x0c597298(param_1);
  func_0x0c5964b8(uVar3,1);
  uStack_40 = 0;
  uStack_38 = 0xc8ab095;
  uStack_30 = 0;
  uStack_28 = 0xc8ab05d;
  iStack_3c = param_1;
  iStack_34 = param_2;
  iStack_2c = iVar2;
  iStack_24 = param_3;
  if (iVar2 != 0) {
    *(byte *)(iVar2 + 0x2f0) = *(byte *)(iVar2 + 0x2f0) | 1;
    func_0x0c5964b8(iVar2);
    uVar3 = func_0x0c597298(iVar2);
    func_0x0c5964b8(uVar3,1);
  }
  FUN_0c8fc0d8(&uStack_40,&uStack_30);
  return;
}


