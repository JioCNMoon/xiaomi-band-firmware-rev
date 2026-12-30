// FUN_0c21c8b8 @ 0xc21c8b8  (thumb)

undefined4 FUN_0c21c8b8(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 uVar5;
  char cVar6;
  bool bVar7;
  char cVar8;
  undefined1 *puVar9;
  
  puVar9 = &stack0xffffffe8;
  cVar8 = SBORROW4(param_2,0xf);
  if (0xf < param_2) goto LAB_0c21c94c;
  param_4 = *(uint *)(param_1 + 0x5c);
  if ((param_4 & 3) != 0) {
    while( true ) {
      bVar7 = false;
      cVar6 = '\0';
      uVar5 = 0xc21c95f;
      iVar1 = FUN_0c124180(0x2cb3dcf4,0x7c,0);
      unaff_r4 = param_1;
      if (bVar7 || cVar6 != cVar8) break;
LAB_0c21c94c:
      param_1 = unaff_r4;
      FUN_0c124180(0x2cb3dcf4,0x7a);
    }
    FUN_0c21c32c(*(undefined4 *)(iVar1 + 4),iVar1 + 100,0x17);
    uVar4 = *(uint *)(iVar1 + 0x5c);
    uVar3 = uVar4 << 0x1d;
    if ((int)uVar3 < 0) {
      uVar3 = uVar4 & 0xfffffffb;
      uVar4 = uVar4 << 0x1c;
      iVar2 = *(int *)(iVar1 + 4);
      *(uint *)(iVar1 + 0x5c) = uVar3;
      if (-1 < (int)uVar4) goto LAB_0c21c990;
      uVar4 = *(int *)(iVar2 + 4) - 1;
      *(uint *)(iVar2 + 4) = uVar4;
    }
    iVar2 = *(int *)(iVar1 + 4);
LAB_0c21c990:
    uVar5 = FUN_0c21d67c(iVar2,*(undefined4 *)(iVar1 + 0x88),uVar3,uVar4,param_4,param_1,puVar9,
                         uVar5);
    return uVar5;
  }
  FUN_0c21c32c(*(undefined4 *)(param_1 + 4),param_1 + 100,0x17);
  uVar3 = *(uint *)(param_1 + 0x5c);
  if ((int)(uVar3 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x5c) = uVar3 & 0xfffffffb;
    iVar1 = *(int *)(param_1 + 4);
    if (-1 < (int)(uVar3 << 0x1c)) goto LAB_0c21c8e4;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  }
  iVar1 = *(int *)(param_1 + 4);
LAB_0c21c8e4:
  FUN_0c21d67c(iVar1,*(undefined4 *)(param_1 + 0x88));
  if (param_2 != 0) {
    uVar3 = param_2 & 1;
    if ((int)(param_2 << 0x1c) < 0) {
      uVar3 = uVar3 | 2;
    }
    if ((int)(param_2 << 0x1e) < 0) {
      uVar3 = uVar3 | 4;
    }
    if ((int)(param_2 << 0x1d) < 0) {
      uVar3 = uVar3 | 0x10;
    }
    FUN_0c21c1b0(*(undefined4 *)(param_1 + 4),param_1 + 100,uVar3);
    uVar3 = *(uint *)(param_1 + 0x5c);
    if ((-1 < (int)(uVar3 << 0x1d)) &&
       (*(uint *)(param_1 + 0x5c) = uVar3 | 4, (int)(uVar3 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
    }
    *(undefined4 *)(param_1 + 0x60) = param_3;
  }
  return 0;
}


