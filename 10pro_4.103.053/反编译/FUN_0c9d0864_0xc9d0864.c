// FUN_0c9d0864 @ 0xc9d0864  (thumb)

int FUN_0c9d0864(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined *param_5,
                undefined *param_6,int param_7,uint param_8)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *extraout_r1;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 unaff_r4;
  uint uVar10;
  undefined4 *unaff_r5;
  int unaff_r7;
  int iVar11;
  int unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  uint uVar12;
  undefined *puVar13;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined1 uVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined4 in_cr15;
  
  puVar9 = unaff_r5;
  pbVar2 = pbRam20126808;
  if ((bool)in_NG) {
    pbVar2 = pbRam20126808 + ((uint)&param_5 >> 0x12);
    puVar9 = unaff_r5 + (uint)*pbVar2 * -0x400;
    *unaff_r5 = unaff_r4;
  }
  if (in_ZR || in_NG != in_OV) {
    in_OV = SBORROW4((int)pbVar2 * 0x10000,unaff_r9);
    param_3 = (int)pbVar2 * 0x10000 - unaff_r9;
    in_NG = param_3 < 0;
    in_ZR = param_3 == 0;
  }
  if (in_ZR || in_NG != in_OV) {
    param_3 = (int)pbVar2 * 0x40000 - unaff_r7;
  }
  uVar16 = 3 < param_1;
  param_1 = param_1 - 4;
  uVar14 = (int)param_1 < 0;
  bVar15 = param_1 == 0;
  FUN_0c9cee50();
  puVar6 = extraout_r1;
  if ((bool)uVar14) {
    puVar6 = (uint *)((int)extraout_r1 + ((uint)extraout_r1 >> 0xc));
    *extraout_r1 = param_1;
  }
  iVar11 = unaff_r8 + -0x3fc;
  coprocessor_storelong2(7,in_cr15,iVar11);
  if (!bVar15) {
    iVar11 = param_3;
    if ((bool)uVar14) {
      iVar11 = param_3 - unaff_r11;
      *(BADSPACEBASE **)param_3 = register0x00000054;
    }
    if ((bool)uVar16) {
      param_1 = (uint)puVar9 & (uint)puVar9 >> (unaff_r9 & 0xff);
    }
    uVar3 = func_0x0cbbadf0();
    uVar7 = 0x22e;
    if ((bool)uVar14) {
      uVar7 = *(undefined4 *)(param_1 - 0x14);
      uVar3 = *(undefined4 *)(param_1 - 0x18);
    }
    uVar12 = 0xc9cef94;
    iVar4 = FUN_0ca3dfe4(uVar3,uVar7);
    if ((bool)uVar16) {
      uVar12 = 0xc9cef98;
      iVar4 = func_0x0cac8f94();
    }
    if ((bool)uVar14) {
      *(BADSPACEBASE **)iVar11 = register0x00000054;
      iVar4 = iVar4 - (uVar12 >> 0x12);
    }
    puVar13 = &UNK_0c9cefa5;
    uVar3 = func_0x0cbbadf0(iVar4);
    if ((bool)uVar14) {
      param_5 = puVar13;
    }
    FUN_0ca3dfe4(uVar3,0x22f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
LAB_0ca4afcc:
  **(int **)(unaff_r7 + 0x108) = (int)(puVar6 + 1);
  do {
    iVar4 = FUN_0ca4d2f4();
    iVar11 = iVar11 + iVar4;
    iVar4 = *(int *)(unaff_r7 + 0xc);
    uVar12 = param_1;
code_r0x0ca4ae66:
    while( true ) {
      while( true ) {
        while( true ) {
          iVar5 = iVar4;
          pbVar2 = unaff_r10;
          unaff_r10 = pbVar2 + 1;
          bVar1 = *pbVar2;
          if (bVar1 == 0) {
            return iVar11;
          }
          if (bVar1 != 0x25) break;
          if (uVar12 == 0) {
            uVar12 = 1;
            func_0x0cbbb510(unaff_r7 + 0x18,0,0x40);
            *(undefined1 *)(unaff_r7 + 0x18) = 0x25;
            iVar4 = 1;
          }
          else {
            *(undefined1 *)(iVar5 + unaff_r7 + 0x18) = 0x25;
            iVar4 = iVar5 + 1;
          }
        }
        if (uVar12 != 0) break;
        (**(code **)(unaff_r9 + 8))();
        iVar11 = iVar11 + 1;
        iVar4 = iVar5;
      }
      puVar6 = (uint *)**(uint **)(unaff_r7 + 0x108);
      *(byte *)(iVar5 + unaff_r7 + 0x18) = bVar1;
      puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x104) + (int)puVar6);
      *(int *)(unaff_r7 + 0xc) = iVar5 + 1;
      if (bVar1 < 0x68) goto code_r0x0ca4ae9c;
      uVar8 = (uint)(byte)(bVar1 + 0x97);
      if (0xf < uVar8) goto code_r0x0ca4aeea;
      uVar10 = 1 << uVar8 & 0x9041;
      if (uVar10 != 0) goto code_r0x0ca4af1c;
      param_1 = 0;
      if (uVar8 != 7) break;
      if (pbVar2[1] != 0x56) goto LAB_0ca4afcc;
      *(undefined4 **)(unaff_r7 + 0xc) = puVar9;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      iVar4 = func_0x0cbbb1f8(puVar9);
      param_5 = *(undefined **)(unaff_r7 + 0xc);
      iVar4 = iVar4 + 1;
      param_6 = param_5 + iVar4;
      param_7 = unaff_r7 + 0x14;
      param_8 = uVar10;
      iVar5 = FUN_0ca4aa94();
      iVar11 = iVar11 + iVar5;
      **(int **)(unaff_r7 + 0x108) =
           **(int **)(unaff_r7 + 0x108) + *(int *)(unaff_r7 + 0x14) + iVar4;
      unaff_r10 = pbVar2 + 2;
      uVar12 = param_1;
    }
    if (uVar8 != 10) goto code_r0x0ca4aeea;
    *(uint **)(unaff_r7 + 4) = puVar6;
    *(undefined4 **)(unaff_r7 + 8) = puVar9;
    iVar4 = func_0x0cbbb1f8(puVar9);
    **(int **)(unaff_r7 + 0x108) = *(int *)(unaff_r7 + 4) + 1 + iVar4;
  } while( true );
code_r0x0ca4ae9c:
  iVar4 = iVar5 + 1;
  if (0x29 < bVar1) {
    switch(bVar1) {
    case 0x2a:
      FUN_0ca468b8(unaff_r7 + 0x18 + iVar5,0x2cc8e008,*puVar9);
      iVar4 = func_0x0cbbb1f8(unaff_r7 + 0x18);
      **(int **)(unaff_r7 + 0x108) = **(int **)(unaff_r7 + 0x108) + 4;
      break;
    default:
code_r0x0ca4aeea:
      iVar4 = *(int *)(unaff_r7 + 0xc);
      break;
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x61:
    case 0x65:
    case 0x66:
    case 0x67:
      if (pbVar2[-1] == 0x68) {
        **(int **)(unaff_r7 + 0x108) = (int)(puVar6 + 1);
        FUN_0ca9d35c(*puVar9);
      }
      else {
        **(int **)(unaff_r7 + 0x108) = (int)(puVar6 + 2);
      }
      iVar4 = FUN_0ca4d2f4();
      uVar12 = 0;
      iVar11 = iVar11 + iVar4;
      iVar4 = *(int *)(unaff_r7 + 0xc);
      break;
    case 0x58:
    case 99:
    case 100:
      goto code_r0x0ca4af1c;
    }
  }
  goto code_r0x0ca4ae66;
code_r0x0ca4af1c:
  bVar1 = pbVar2[-1];
  if (bVar1 == 0x6a) {
code_r0x0ca4b09a:
    **(int **)(unaff_r7 + 0x108) = (int)(puVar6 + 2);
    iVar4 = FUN_0ca4d2f4();
    uVar12 = 0;
    iVar11 = iVar11 + iVar4;
    iVar4 = *(int *)(unaff_r7 + 0xc);
    goto code_r0x0ca4ae66;
  }
  if (bVar1 == 0x6c) {
    if (pbVar2[-2] == 0x6c) goto code_r0x0ca4b09a;
code_r0x0ca4af7c:
    **(int **)(unaff_r7 + 0x108) = (int)(puVar6 + 1);
  }
  else {
    switch(bVar1) {
    case 0x68:
      if (pbVar2[-2] == 0x68) {
        **(int **)(unaff_r7 + 0x108) = (int)puVar6 + 1;
      }
      else {
        **(int **)(unaff_r7 + 0x108) = (int)puVar6 + 2;
      }
      break;
    default:
      **(int **)(unaff_r7 + 0x108) = (int)(puVar6 + 1);
      break;
    case 0x6c:
    case 0x74:
    case 0x7a:
      goto code_r0x0ca4af7c;
    }
  }
  iVar4 = FUN_0ca4d2f4();
  uVar12 = 0;
  iVar11 = iVar11 + iVar4;
  iVar4 = *(int *)(unaff_r7 + 0xc);
  goto code_r0x0ca4ae66;
}


