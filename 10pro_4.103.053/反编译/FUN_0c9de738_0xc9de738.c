// FUN_0c9de738 @ 0xc9de738  (thumb)

void FUN_0c9de738(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(param_1 * 4 + 0x2ce24684);
  uVar1 = (param_3 & 0xfff) << 0x10 | param_2 & 0xfff;
  uVar2 = *puVar3 & 0xf000f000 | uVar1;
  if (param_1 == 3) {
    uVar1 = 0x40200000;
  }
  *puVar3 = uVar2;
  if (param_1 == 3) {
    *(uint *)(uVar1 + 0x48) = uVar2;
  }
  return;
}


