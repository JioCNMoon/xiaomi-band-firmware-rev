// FUN_0c3e052c @ 0xc3e052c  (thumb)

void FUN_0c3e052c(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_0c3a0924();
  iVar1 = FUN_0c3a094c();
  piVar4 = *(int **)(iVar1 + 0x88);
  while( true ) {
    if ((int *)(iVar1 + 0x84) == piVar4) {
      return;
    }
    if (param_1 == piVar4[2]) break;
    piVar4 = (int *)piVar4[1];
  }
  if (piVar4 == (int *)(iVar1 + 0x84)) {
    return;
  }
  FUN_0c3e0664(3,0x2cc06454,0x2cc063dc,0x138,0x2cc1b290,0x2cc063dc);
  FUN_0c3a0c34(param_1,piVar4[3]);
  FUN_0c3a0c34(param_1,piVar4[4]);
  piVar2 = (int *)piVar4[1];
  *(int **)(*piVar4 + 4) = piVar2;
  *piVar2 = *piVar4;
  *(int *)(iVar1 + 0x8c) = *(int *)(iVar1 + 0x8c) + -1;
  FUN_0c9c1eac(piVar4,0x30);
  if (*(int *)(iVar1 + 0x80) != 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x8c) != 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    return;
  }
  uVar6 = 0x2cc063dc;
  FUN_0c3e0664(3,0x2cc1b2f0,0x2cc063dc,0x13c,0x2cc1b290,0x2cc063dc);
  uVar3 = *(uint *)(iVar1 + 0x10);
  uVar5 = *(undefined4 *)((*(undefined4 **)(iVar1 + 4))[uVar3 >> 10] + (uVar3 & 0x3ff) * 4);
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
  *(uint *)(iVar1 + 0x10) = uVar3 + 1;
  if (0x7ff < uVar3 + 1) {
    FUN_0c9c1eac(**(undefined4 **)(iVar1 + 4),0x1000);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 4;
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -0x400;
  }
  iVar1 = FUN_0c283d44(uVar5);
  if (iVar1 < 0) {
    FUN_0c3e0664(3,0x2cc1b338,0x2cc063dc,0x141,0x2cc063dc,uVar6);
  }
  iVar1 = FUN_0c283e08(uVar5,&UNK_0c3e0ead);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c3e0664(3,0x2cc1143c,0x2cc063dc,0x146,0x2cc1b290,0x2cc063dc);
  return;
}


