// FUN_0c526cc0 @ 0xc526cc0  (thumb)

void FUN_0c526cc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  uRam20118f20 = param_2;
  iVar1 = defineProperties(param_2,0);
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_40 = &UNK_0c5e6e8d;
  puStack_2c = &UNK_0c5e6ee5;
  uVar2 = FUN_0c125c38(0x2cbc8318);
  FUN_0c40a130(iVar1,5,0,uVar2,0,&puStack_40,2);
  iVar3 = func_0x0c4c86e0(*(undefined4 *)(iVar1 + 0x48),0);
  if (iVar3 != 0) {
    func_0x0c4c8420(iVar3,0x140);
    iVar3 = *(int *)(iVar1 + 0x68);
    iVar1 = *(int *)(iVar1 + 0x6c);
    if ((iVar3 != 0) && (iVar1 != 0)) {
      func_0x0c4c8628(iVar3,0xa0,0x50);
      func_0x0c4c8628(iVar1,0xa0,0x50);
      func_0x0c4c8ef0(iVar3,param_2,4,5,0xfffffffe);
      func_0x0c4c8ef0(iVar1,param_2,6,0xfffffffb,0xfffffffe);
    }
  }
  return;
}


