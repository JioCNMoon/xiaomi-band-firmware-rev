// FUN_0c002158 @ 0xc002158  (thumb)

undefined4 FUN_0c002158(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0x7ffa000;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    iVar2 = 0x7ffc000;
  }
  uVar1 = FUN_0c001d10();
  if (uVar1 < 0xe) {
    uVar1 = *(uint *)(iVar2 + 8) | 10;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 8) & 0xfffffff5 | 2;
  }
  *(uint *)(iVar2 + 8) = uVar1;
  return 0;
}


