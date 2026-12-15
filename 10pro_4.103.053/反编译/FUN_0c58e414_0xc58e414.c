// FUN_0c58e414 @ 0xc58e414  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c922dfa) */

void FUN_0c58e414(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x2f,0);
  if (param_2 == 0x2c6) {
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,7,0);
    uVar2 = 0x20;
    iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  }
  else {
    if (1 < param_2 - 0x2c4U) {
      return;
    }
    uVar2 = 0xb;
    iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  }
  *(byte *)(iVar1 + 1 + (uVar2 >> 3)) =
       *(byte *)(iVar1 + 1 + (uVar2 >> 3)) & ~(byte)(1 << (7 - (uVar2 & 7) & 0xff));
  return;
}


