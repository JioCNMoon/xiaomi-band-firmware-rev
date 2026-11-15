//  @ 0xc3d2520  (thumb)

void FUN_0c3d2520(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = *(undefined4 *)(param_2 + 0x7c);
  if ((*(char *)(param_2 + 0x24) == '\0') || (*(char *)(param_2 + 0x24) == '\x01')) {
    iVar2 = *(int *)(param_2 + 0x88);
    bVar1 = *(byte *)(iVar2 + 0x18);
    uVar4 = *(uint *)(iVar2 + 0x20);
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      func_0x0c470848(*(undefined4 *)(param_2 + 0x84),*(uint *)(iVar2 + 0x1c) & 0xffff,param_2);
    }
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      func_0x0c470848(*(undefined4 *)(param_2 + 0x84),uVar4 & 0xffff,param_2);
    }
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    func_0x0c1c1c88(param_2 + 0x2c);
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    func_0x0c1c1c88(param_2 + 0x40);
  }
  if (*(int *)(param_2 + 0x50) != 0) {
    func_0x0c1c1c88(param_2 + 0x54);
  }
  if (*(undefined4 **)(param_2 + 0x38) != (undefined4 *)0x0) {
    func_0x0c46d9a0(uVar3,**(undefined4 **)(param_2 + 0x38));
  }
  if (*(undefined4 **)(param_2 + 0x4c) != (undefined4 *)0x0) {
    func_0x0c46d9a0(uVar3,**(undefined4 **)(param_2 + 0x4c));
  }
  if (*(undefined4 **)(param_2 + 0x60) != (undefined4 *)0x0) {
    func_0x0c46d9a0(uVar3,**(undefined4 **)(param_2 + 0x60));
  }
  return;
}


