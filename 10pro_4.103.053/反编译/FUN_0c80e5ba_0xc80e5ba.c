// FUN_0c80e5ba @ 0xc80e5ba  (thumb)

int FUN_0c80e5ba(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c595fc8(0x2cdeaf00,param_4);
  func_0x0c596460();
  if ((((param_3 != 0) && (*(int *)(param_3 + 0x18) != 0)) && (-1 < param_2)) &&
     (param_2 < (int)(uint)*(ushort *)(*(int *)(param_3 + 0x18) + 0x28))) {
    if (cRam20114250 == '\0') {
      func_0x0c5960a0(0x20114244);
      func_0x0c597088(0x20114244,0xff);
      func_0x0c596de0(0x20114244,0x1f1f1f);
      func_0x0c597358(0x20114244,0x20);
      func_0x0c5968a0(0x20114244,0);
      func_0x0c5977d8(0x20114244,0);
      func_0x0c595e90(0x20114244,0);
      func_0x0c596448(0x20114244,0);
      func_0x0c5970a0(0x20114244,0);
      func_0x0c596990(0x20114244,0);
      func_0x0c597218(0x20114244,0);
      func_0x0c5970a0(0x20114244,0x10);
      func_0x0c596990(0x20114244,0x10);
      cRam20114250 = '\x01';
    }
    func_0x0c596930(iVar1,0x20114244,0);
    FUN_0c90cda8(iVar1);
    uVar2 = FUN_0c8753e0(iVar1);
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    func_0x0c596248(uVar2,0x30);
    func_0x0c596f60(*(undefined4 *)(iVar1 + 0x40),0);
    if (*(char *)(*(int *)(*(int *)(param_3 + 0x18) + 0x2c) + param_2 * 0xc + 1) == '\x01') {
      uVar2 = 0x2ccabec4;
    }
    else {
      uVar2 = 0x2ccabeec;
    }
    FUN_0c875458(*(undefined4 *)(iVar1 + 0x40),uVar2);
    func_0x0c597290(*(undefined4 *)(iVar1 + 0x40),7,0xc,0);
    func_0x0c595e50(*(undefined4 *)(iVar1 + 0x40),0xc80e0f5,7,param_2);
    *(bool *)(param_3 + 0x1c) = *(char *)(*(int *)(param_3 + 0x18) + 0xc) != '\x0f' && param_2 == 0;
    uVar2 = func_0x0c597170(iVar1);
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    func_0x0c5964c0(uVar2,0xe5);
    uVar3 = *(undefined4 *)(iVar1 + 0x34);
    uVar2 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar2,0);
    func_0x0c5966a0(*(undefined4 *)(iVar1 + 0x34),0xffffff,0);
    func_0x0c597290(*(undefined4 *)(iVar1 + 0x34),1,0x55,0);
    FUN_0c80e51c(*(undefined4 *)(param_3 + 0x18),iVar1,param_2);
    if (*(char *)(param_3 + 0x1c) != '\0') {
      FUN_0c80e1d4(param_3,iVar1,param_2);
    }
    uVar2 = func_0x0c595bb0(iVar1);
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    func_0x0c596248(uVar2,1,0x50);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x440000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x4444);
    func_0x0c5964d0(*(undefined4 *)(iVar1 + 0x38),uStack_24,0);
    func_0x0c596f60(*(undefined4 *)(iVar1 + 0x38),0xff,0);
    func_0x0c597288(*(undefined4 *)(iVar1 + 0x38),0);
    func_0x0c597238(*(undefined4 *)(iVar1 + 0x38),0);
    uVar2 = *(undefined4 *)(iVar1 + 0x38);
    func_0x0c5975c0(uVar2,0);
    func_0x0c595bc8(uVar2,0);
    func_0x0c596568(uVar2,0);
    func_0x0c595d88(uVar2,0);
    func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar1 + 0x38),1,0x48,0);
    FUN_0c80e264(iVar1);
    func_0x0c5964b8(iVar1,0x10);
    func_0x0c596cf0(iVar1,2);
    func_0x0c595e50(iVar1,0xc80e0f5,7,param_2);
  }
  return iVar1;
}


