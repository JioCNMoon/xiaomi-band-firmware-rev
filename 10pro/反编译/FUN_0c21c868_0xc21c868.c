// FUN_0c21c868 @ 0xc21c868  (thumb)

undefined4 FUN_0c21c868(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  char cVar8;
  char cVar9;
  char in_OV;
  bool bVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  
  uVar6 = *(uint *)(param_1 + 0x5c);
  if ((uVar6 & 3) == 0) {
    FUN_0c21c32c(*(undefined4 *)(param_1 + 4),param_1 + 100,0x17);
    uVar6 = *(uint *)(param_1 + 0x5c);
    if ((int)(uVar6 << 0x1d) < 0) {
      iVar1 = *(int *)(param_1 + 4);
      *(uint *)(param_1 + 0x5c) = uVar6 & 0xfffffffb;
      if (-1 < (int)(uVar6 << 0x1c)) goto LAB_0c21c888;
      goto LAB_0c21c8a0;
    }
  }
  else {
    uVar4 = 0;
    bVar10 = false;
    cVar8 = '\0';
    uVar11 = FUN_0c124180(0x2cb3dcf4);
    uVar5 = (uint)(uVar11 >> 0x20);
    iVar1 = (int)uVar11;
    param_1 = unaff_r4;
    if (bVar10 || cVar8 != in_OV) {
      puVar12 = &stack0xffffffd8;
      cVar8 = SBORROW4(uVar5,0xf);
      if (0xfffffffff < uVar11) goto LAB_0c21c94c;
      uVar6 = *(uint *)(iVar1 + 0x5c);
      if ((uVar6 & 3) != 0) {
        while( true ) {
          bVar10 = false;
          cVar9 = '\0';
          uVar4 = 0xc21c95f;
          iVar2 = FUN_0c124180(0x2cb3dcf4,0x7c,0);
          unaff_r4 = iVar1;
          if (bVar10 || cVar9 != cVar8) break;
LAB_0c21c94c:
          iVar1 = unaff_r4;
          FUN_0c124180(0x2cb3dcf4,0x7a);
        }
        FUN_0c21c32c(*(undefined4 *)(iVar2 + 4),iVar2 + 100,0x17);
        uVar7 = *(uint *)(iVar2 + 0x5c);
        uVar5 = uVar7 << 0x1d;
        if ((int)uVar5 < 0) {
          uVar5 = uVar7 & 0xfffffffb;
          uVar7 = uVar7 << 0x1c;
          iVar3 = *(int *)(iVar2 + 4);
          *(uint *)(iVar2 + 0x5c) = uVar5;
          if (-1 < (int)uVar7) goto LAB_0c21c990;
          uVar7 = *(int *)(iVar3 + 4) - 1;
          *(uint *)(iVar3 + 4) = uVar7;
        }
        iVar3 = *(int *)(iVar2 + 4);
LAB_0c21c990:
        uVar4 = FUN_0c21d67c(iVar3,*(undefined4 *)(iVar2 + 0x88),uVar5,uVar7,uVar6,iVar1,puVar12,
                             uVar4);
        return uVar4;
      }
      FUN_0c21c32c(*(undefined4 *)(iVar1 + 4),iVar1 + 100,0x17);
      uVar6 = *(uint *)(iVar1 + 0x5c);
      if ((int)(uVar6 << 0x1d) < 0) {
        *(uint *)(iVar1 + 0x5c) = uVar6 & 0xfffffffb;
        iVar2 = *(int *)(iVar1 + 4);
        if (-1 < (int)(uVar6 << 0x1c)) goto LAB_0c21c8e4;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
      }
      iVar2 = *(int *)(iVar1 + 4);
LAB_0c21c8e4:
      FUN_0c21d67c(iVar2,*(undefined4 *)(iVar1 + 0x88));
      if (uVar5 != 0) {
        uVar6 = uVar5 & 1;
        if ((int)(uVar5 << 0x1c) < 0) {
          uVar6 = uVar6 | 2;
        }
        if ((int)(uVar5 << 0x1e) < 0) {
          uVar6 = uVar6 | 4;
        }
        if ((int)(uVar5 << 0x1d) < 0) {
          uVar6 = uVar6 | 0x10;
        }
        FUN_0c21c1b0(*(undefined4 *)(iVar1 + 4),iVar1 + 100,uVar6);
        uVar6 = *(uint *)(iVar1 + 0x5c);
        if ((-1 < (int)(uVar6 << 0x1d)) &&
           (*(uint *)(iVar1 + 0x5c) = uVar6 | 4, (int)(uVar6 << 0x1c) < 0)) {
          *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(*(int *)(iVar1 + 4) + 4) + 1;
        }
        *(undefined4 *)(iVar1 + 0x60) = uVar4;
      }
      return 0;
    }
LAB_0c21c8a0:
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  }
  iVar1 = *(int *)(param_1 + 4);
LAB_0c21c888:
  FUN_0c21d67c(iVar1,*(undefined4 *)(param_1 + 0x88));
  return 0;
}


