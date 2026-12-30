// FUN_0c9c94f0 @ 0xc9c94f0  (thumb)

void FUN_0c9c94f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar3 = *(undefined4 *)(param_2 + 0x88);
  uVar4 = *(undefined4 *)(param_2 + 0x80);
  if ((*(char *)(param_2 + 0x34) == '\0') || (*(char *)(param_2 + 0x34) == '\x01')) {
    iVar2 = *(int *)(param_2 + 0x94);
    bVar1 = *(byte *)(iVar2 + 0x18);
    uVar5 = *(uint *)(iVar2 + 0x20);
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      FUN_0c9c0d0c(*(undefined4 *)(param_2 + 0x90),*(uint *)(iVar2 + 0x1c) & 0xffff,param_2,iVar2,
                   param_4);
    }
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      FUN_0c9c0d0c(*(undefined4 *)(param_2 + 0x90),uVar5 & 0xffff,param_2);
    }
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    func_0x0ca01218(*(undefined4 *)(*(int *)(param_2 + 0x3c) + 0x10));
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    func_0x0ca01218(*(undefined4 *)(*(int *)(param_2 + 0x44) + 0x10));
  }
  if (*(int *)(param_2 + 0x48) != 0) {
    func_0x0ca01218(*(undefined4 *)(*(int *)(param_2 + 0x68) + 0x10));
  }
  if (*(undefined4 **)(param_2 + 0x3c) != (undefined4 *)0x0) {
    FUN_0c9d54f4(uVar3,uVar4,**(undefined4 **)(param_2 + 0x3c));
  }
  if (*(undefined4 **)(param_2 + 0x44) != (undefined4 *)0x0) {
    FUN_0c9d54f4(uVar3,uVar4,**(undefined4 **)(param_2 + 0x44));
  }
  if (*(undefined4 **)(param_2 + 0x68) != (undefined4 *)0x0) {
    FUN_0c9d54f4(uVar3,uVar4,**(undefined4 **)(param_2 + 0x68));
  }
  return;
}


