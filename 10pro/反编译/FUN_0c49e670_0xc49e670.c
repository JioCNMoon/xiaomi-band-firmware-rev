// FUN_0c49e670 @ 0xc49e670  (thumb)

void FUN_0c49e670(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 auStack_3c [4];
  undefined *puStack_2c;
  undefined4 uStack_28;
  
  if (iRam20112a34 != 0) {
    func_0x0c4c8de8();
    iRam20112a34 = FUN_0c9a7244(uRam20112a3c);
  }
  func_0x0c4c8960(uRam20112a38,1);
  func_0x0c4c91b0(iRam20112a34,1);
  iVar1 = defineProperties(iRam20112a34,0x200d30d8);
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_40 = &UNK_0c55f305;
  auStack_3c[0] = FUN_0c125c38(0x2cbabc10);
  puStack_2c = &UNK_0c55f2b5;
  uStack_28 = FUN_0c125c38(0x2cbaa970);
  uVar2 = FUN_0c125c38(0x2cbabc24);
  FUN_0c40a130(iVar1,2,0,uVar2,0,&puStack_40,2);
  if (*(int *)(iVar1 + 0x68) != 0) {
    uStack_44 = CONCAT13(uStack_44._3_1_,0x220000);
    uStack_44 = CONCAT22(uStack_44._2_2_,0x2222);
    func_0x0c4c8cb8(*(int *)(iVar1 + 0x68),uStack_44,0);
    func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x68),0x144,0x58);
    func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x6c),0x144,0x58);
    func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(iVar1 + 0x48),0xe,0,0x18);
    func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x68),0xe,0,8);
  }
  return;
}


