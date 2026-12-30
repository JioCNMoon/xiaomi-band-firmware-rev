// FUN_0c9dc890 @ 0xc9dc890  (thumb)

undefined4 FUN_0c9dc890(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0ca002b8();
  func_0x0ca00d38(param_1);
  uVar4 = 0x1076;
  if (iVar1 != 0) {
    uVar4 = 0xb376;
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  func_0x0ca000c0(param_1,0x4000);
  func_0x0ca00540(param_1,0x10);
  iStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0ca00148(param_1,&iStack_28);
  uVar4 = func_0x0ca00438(param_1);
  uVar2 = func_0x0ca009b8(param_1);
  uVar3 = func_0x0ca00e08(param_1,0,0xc);
  iVar1 = func_0x0ca002b8(param_1);
  if (iVar1 != 0) {
    iStack_28 = iStack_28 - *(int *)(iVar1 + 0x1c);
    iStack_24 = iStack_24 - *(int *)(iVar1 + 0x20);
  }
  func_0x0ca00200(param_1);
  func_0x0ca00428(param_1);
  FUN_0c9dc738(param_1);
  func_0x0ca003e0(param_1,iStack_28,iStack_24);
  func_0x0ca003b0(param_1,uVar4,uVar2);
  func_0x0ca00e18(param_1,uVar3,0);
  FUN_0c9882bc(param_1);
  iVar1 = FUN_0c9dc634(param_1);
  if ((iVar1 == 0) || (FUN_0c9dc4f8(param_1,0), -1 < (int)((uint)*(byte *)(param_1 + 0x48) << 0x1f))
     ) {
    iVar1 = FUN_0c9dc684(param_1);
  }
  else {
    FUN_0c988270(param_1);
    iVar1 = FUN_0c9dc684(param_1);
  }
  if (iVar1 == 0) {
    return 1;
  }
  uVar4 = FUN_0c9dc450(param_1);
  return uVar4;
}


