// FUN_0c0c4330 @ 0xc0c4330  (thumb)

undefined4 FUN_0c0c4330(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (0x3f < param_2) {
    return 1;
  }
  iVar3 = param_1 * 3 + (param_2 >> 5);
  uVar2 = *(uint *)(iVar3 * 4 + 0x200b8ed8);
  uVar1 = 1 << (param_2 & 0x1f);
  if (param_3 == 0) {
    uVar2 = uVar2 & ~uVar1;
    *(uint *)(iVar3 * 4 + 0x200b8ed8) = uVar2;
    if (uVar2 != 0) {
      return 0;
    }
  }
  else {
    *(uint *)(iVar3 * 4 + 0x200b8ed8) = uVar1 | uVar2;
  }
  *(undefined1 *)(param_1 + 0x200b8ed4) = 1;
  return 0;
}


