// FUN_0c2fead8 @ 0xc2fead8  (thumb)

undefined4 FUN_0c2fead8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  if (((uVar2 < param_2) || (param_2 == 0)) || (uVar2 = uVar2 - param_2, 0x400 < uVar2)) {
    iVar1 = FUN_0c0710bc(*(undefined4 *)(param_1 + 0x20),param_2 + 0x200,param_3,uVar2,param_4);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    *(uint *)(param_1 + 0x1c) = param_2;
    *(int *)(param_1 + 0x20) = iVar1;
    *(uint *)(param_1 + 0x14) = param_2 + 0x200;
  }
  else {
    *(uint *)(param_1 + 0x1c) = param_2;
  }
  return 0;
}


