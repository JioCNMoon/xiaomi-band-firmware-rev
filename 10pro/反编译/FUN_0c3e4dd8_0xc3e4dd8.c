// FUN_0c3e4dd8 @ 0xc3e4dd8  (thumb)

void FUN_0c3e4dd8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar6;
  int unaff_r6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  
  iVar1 = unaff_r6;
  do {
    do {
      iVar3 = iVar1 + 1;
      unaff_r4[0x11] = iVar3;
      iVar1 = unaff_r6;
    } while ((uint)(param_1 + iVar3) <= param_2);
    iVar1 = iVar3;
  } while (param_2 - iVar3 != -1);
  FUN_0c688860(unaff_r4[0xe]);
  uVar2 = unaff_r4[0xb];
  iVar1 = unaff_r4[10];
  uVar4 = unaff_r4[0xc];
  unaff_r4[8] = unaff_r5;
  if (uVar2 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      unaff_r4[0xc] = uVar4;
    }
  }
  else {
    uVar7 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar4) {
        bVar10 = uVar4 == uVar2 + 1;
        uVar4 = uVar4 + 1;
        if (bVar10) goto LAB_0c3e4e4e;
        unaff_r4[0xc] = uVar4;
      }
      unaff_r4[0xc] = uVar7;
    }
    else {
      while ((uVar5 = uVar7, uVar4 + iVar1 <= uVar2 || (uVar5 = uVar4, uVar2 - uVar4 != -1))) {
        uVar4 = uVar5 + 1;
        unaff_r4[0xc] = uVar4;
      }
    }
  }
LAB_0c3e4e4e:
  FUN_0c688860(unaff_r4[9]);
  puVar6 = (undefined4 *)unaff_r4[5];
  *unaff_r4 = 0x2cd12e64;
  if (puVar6 != (undefined4 *)0x0) {
    FUN_0c3e4458(*puVar6);
    puVar8 = (undefined4 *)puVar6[1];
    if (puVar8 != (undefined4 *)0x0) {
      piVar9 = (int *)*puVar8;
      if (piVar9 != (int *)0x0) {
        if (*piVar9 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar9[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar9,0x18);
      }
      piVar9 = (int *)puVar8[1];
      if (piVar9 != (int *)0x0) {
        if (*piVar9 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar9[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar9,0x18);
      }
      FUN_0c688864(puVar8,0x18);
    }
    FUN_0c688864(puVar6,0x18);
  }
  FUN_0c688864();
  return;
}


