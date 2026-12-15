// FUN_0c16c1e4 @ 0xc16c1e4  (thumb)

void FUN_0c16c1e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  uint uStack_28;
  
  uVar4 = param_4;
  func_0x0c1960d4(param_1,param_3,0);
  func_0x0c195fb4(param_1,param_6,0);
  func_0x0c19608c(param_1,param_2,0);
  func_0x0c1961d4(param_1,param_4,0);
  func_0x0c195d54(param_1,param_7,0);
  func_0x0c1961c4(param_1,param_5,0);
  iVar3 = FUN_0c143f18(param_1);
  if (iVar3 == 0) {
    return;
  }
  *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) | 1;
  iVar3 = FUN_0c143e80();
  bVar1 = *(byte *)(iVar3 + 0x32);
  uStack_28 = bVar1 & 4;
  if ((bVar1 & 4) != 0) {
    return;
  }
  *(byte *)(iVar3 + 0x32) = bVar1 | 4;
  iVar3 = FUN_0c143e98();
  FUN_0c17a1f8(&iStack_38,0,0x1c,uVar4);
  uStack_30 = 0x36;
  iStack_38 = iVar3;
  iStack_34 = iVar3;
  iVar2 = func_0x0c1961f4(iVar3 + 0x2e0,&iStack_38,1);
  if (iVar2 != 1) {
    return;
  }
  func_0x0c1961f4(iVar3 + 0x2e0,&iStack_38,0);
  return;
}


