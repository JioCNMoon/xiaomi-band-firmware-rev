// FUN_0c4ad684 @ 0xc4ad684  (thumb)

void FUN_0c4ad684(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(param_1 * 4 + 0x2c7ac2fc);
  iVar2 = 0xfff0000;
  if (param_1 == 3) {
    iVar2 = 0x40200000;
  }
  uVar1 = (param_3 & 0xfff) << 0x10 | param_2 & 0xfff | *puVar3 & 0xf000f000;
  *puVar3 = uVar1;
  if (param_1 == 3) {
    *(uint *)(iVar2 + 0x48) = uVar1;
  }
  return;
}


