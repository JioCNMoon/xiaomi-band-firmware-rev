// FUN_0c5eaf5c @ 0xc5eaf5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5eaf5c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  FUN_0c54f2e0(param_1,0x2cc30c6c);
  piVar2 = (int *)FUN_0ca57fd4(0x40);
  if (piVar2 == (int *)0x0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2cc3fa34,0x2cc3f990,0x2cbd85ac);
    return uVar3;
  }
  FUN_0c27bea4(*(undefined4 *)(*(int *)(param_1 + 4) + 100),piVar2);
  iVar1 = _FUN_0c5eafa8;
  *piVar2 = param_1;
  if (piVar2[0xc] << 0x1d < 0) {
    return 0;
  }
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  iVar4 = piVar2[1];
  iVar6 = *(int *)(iVar4 + 0x108);
  piVar2[0xe] = iVar6;
  piVar2[0xf] = iVar4 + 0x108;
  *(int **)(iVar6 + 4) = piVar2 + 0xe;
  *(int **)(iVar4 + 0x108) = piVar2 + 0xe;
  uVar5 = piVar2[0xc];
  piVar2[0xd] = iVar1;
  if ((-1 < (int)(uVar5 << 0x1d)) && (piVar2[0xc] = uVar5 | 4, (int)(uVar5 << 0x1c) < 0)) {
    *(int *)(piVar2[1] + 4) = *(int *)(piVar2[1] + 4) + 1;
    return 0;
  }
  return 0;
}


