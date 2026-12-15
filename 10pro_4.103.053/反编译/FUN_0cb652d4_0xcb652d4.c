// FUN_0cb652d4 @ 0xcb652d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb652d4(byte *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 **ppuVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  undefined1 **ppuVar17;
  undefined1 *puVar18;
  uint uVar19;
  byte bVar20;
  undefined1 **ppuVar21;
  byte *in_r12;
  undefined4 uStack_34;
  undefined1 *puStack_2c;
  undefined1 **ppuStack_28;
  
  uVar19 = (uint)(byte)param_2[2];
  iVar7 = func_0x0cbbb1f8();
  ppuVar17 = (undefined1 **)(uVar19 - 1 & 0xffff);
  FUN_0ca468b8(param_1 + iVar7,0x2cd1ddc0,param_2[3],(undefined *)((int)ppuVar17 + 1));
  uVar9 = (uint)(byte)param_2[3];
  ppuVar11 = (undefined1 **)(uVar9 - 1);
  switch(ppuVar11) {
  case (undefined1 **)0x0:
    FUN_0ca4ee80(param_1,0x2cd1ddd8);
    if (ppuVar17 == (undefined1 **)0x1) {
      ppuVar11 = (undefined1 **)(uint)(byte)param_2[4];
      if ((int)ppuVar11 << 0x1f < 0) {
        FUN_0ca4ee80(param_1,0x2cd1dde0);
        ppuVar11 = (undefined1 **)(uint)(byte)param_2[4];
      }
      if ((int)ppuVar11 << 0x1e < 0) {
        FUN_0ca4ee80(param_1,0x2cd1de00);
        ppuVar11 = (undefined1 **)(uint)(byte)param_2[4];
      }
      if ((int)ppuVar11 << 0x1d < 0) {
        FUN_0ca4ee80(param_1,0x2cd1de20);
        ppuVar11 = (undefined1 **)(uint)(byte)param_2[4];
      }
      if ((int)ppuVar11 << 0x1c < 0) {
        FUN_0ca4ee80(param_1,0x2cd1de38);
        ppuVar11 = (undefined1 **)(uint)(byte)param_2[4];
      }
      if ((int)ppuVar11 << 0x1b < 0) {
        FUN_0ca4ee80(param_1,0x2cd1de68);
        ppuVar11 = (undefined1 **)(uint)(byte)param_2[4];
      }
      if ((undefined1 **)0x1f < ppuVar11) {
        iVar7 = func_0x0cbbb1f8(param_1);
        FUN_0ca468b8(param_1 + iVar7,0x2cd1de94,param_2[4]);
      }
      FUN_0cb5f904(param_1);
      FUN_0ca4ee80(param_1,0x2cbefbd8);
      break;
    }
    goto code_r0x0cb6580c;
  case (undefined1 **)0x1:
  case (undefined1 **)0x2:
  case (undefined1 **)0x3:
  case (undefined1 **)0x4:
  case (undefined1 **)0x5:
  case (undefined1 **)0x6:
  case (undefined1 **)0x13:
  case (undefined1 **)0x14:
  case (undefined1 **)0x1e:
    puVar5 = (undefined4 *)(param_2 + 4);
    ppuVar11 = (undefined1 **)&UNK_0cb65540;
    switch(uVar9) {
    case 2:
      FUN_0ca4ee80(param_1,0x2cd1de9c);
      break;
    case 3:
      FUN_0ca4ee80(param_1,0x2cd1decc);
      break;
    case 4:
      FUN_0ca4ee80(param_1,0x2cd1df28);
      goto joined_r0x0cb65a58;
    case 5:
      FUN_0ca4ee80(param_1,0x2cd1df58);
      goto joined_r0x0cb65a58;
    case 6:
      FUN_0ca4ee80(param_1,0x2cd1dfb4);
      goto joined_r0x0cb65a84;
    case 7:
      FUN_0ca4ee80(param_1,0x2cd1dfe4);
      goto joined_r0x0cb65a84;
    default:
      goto FUN_0cb5f93c;
    case 0x14:
      FUN_0ca4ee80(param_1,0x2cd1defc);
      break;
    case 0x15:
      FUN_0ca4ee80(param_1,0x2cd1e014);
joined_r0x0cb65a84:
      for (; (undefined1 **)0xf < ppuVar17;
          ppuVar17 = (undefined1 **)((uint)(ppuVar17 + -4) & 0xffff)) {
        iVar7 = func_0x0cbbb1f8(param_1);
        FUN_0ca468b8(param_1 + iVar7,0x2cd1e040,param_2[4],param_2[5],param_2[6],param_2[7]);
        iVar7 = func_0x0cbbb1f8(param_1);
        FUN_0ca468b8(param_1 + iVar7,0x2cd1e054,param_2[8],param_2[9]);
        iVar7 = func_0x0cbbb1f8(param_1);
        FUN_0ca468b8(param_1 + iVar7,0x2cd1e054,param_2[10],param_2[0xb]);
        iVar7 = func_0x0cbbb1f8(param_1);
        FUN_0ca468b8(param_1 + iVar7,0x2cd1e054,param_2[0xc],param_2[0xd]);
        iVar7 = func_0x0cbbb1f8(param_1);
        puVar18 = param_2 + 0x13;
        ppuVar11 = (undefined1 **)(uint)(byte)param_2[0xf];
        puVar15 = param_2 + 0xe;
        puVar1 = param_2 + 0x12;
        puVar2 = param_2 + 0x11;
        param_2 = param_2 + 0x10;
        FUN_0ca468b8(param_1 + iVar7,0x2cd1e060,*puVar15,ppuVar11,*param_2,*puVar2,*puVar1,*puVar18)
        ;
      }
      goto FUN_0cb5f93c;
    case 0x1f:
      FUN_0ca4ee80(param_1,0x2cd1df88);
joined_r0x0cb65a58:
      for (; (undefined1 **)0x3 < ppuVar17;
          ppuVar17 = (undefined1 **)((uint)(ppuVar17 + -1) & 0xffff)) {
        iVar7 = func_0x0cbbb1f8(param_1);
        FUN_0ca468b8(param_1 + iVar7,0x2cd1e07c,*puVar5);
        puVar5 = puVar5 + 1;
      }
      goto FUN_0cb5f93c;
    }
    for (; (undefined1 **)0x1 < ppuVar17;
        ppuVar17 = (undefined1 **)((uint)((int)ppuVar17 + -2) & 0xffff)) {
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e088,*(undefined2 *)puVar5);
      puVar5 = (undefined4 *)((int)puVar5 + 2);
    }
    break;
  case (undefined1 **)0x7:
  case (undefined1 **)0x8:
    uVar8 = 0x2cd1dd70;
    ppuVar11 = (undefined1 **)0x2cd1dd58;
    if (uVar9 == 8) {
      uVar8 = 0x2cd1dd58;
    }
    goto code_r0x0cb656b6;
  case (undefined1 **)0x9:
    FUN_0ca4ee80(param_1,0x2cd1e094);
    if (ppuVar17 == (undefined1 **)0x1) {
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cc1cfc0,param_2[4]);
      break;
    }
    goto code_r0x0cb6580c;
  default:
    iVar7 = func_0x0cbbb1f8(param_1);
    FUN_0ca468b8(param_1 + iVar7,0x2cd1e454,param_2[3]);
    break;
  case (undefined1 **)0xc:
    FUN_0ca4ee80(param_1,0x2cd1e0ec);
    if (ppuVar17 == (undefined1 **)0x3) {
      iVar7 = func_0x0cbbb1f8(param_1);
      ppuVar11 = (undefined1 **)(uint)(byte)param_2[5];
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e100,param_2[4],ppuVar11,param_2[6]);
      break;
    }
code_r0x0cb6580c:
    FUN_0ca4ee80(param_1,0x2cbefbd8);
    FUN_0cb63de0(param_1,0x2cd1e224,param_2 + 4,ppuVar17,0x10);
    ppuVar11 = ppuVar17;
    break;
  case (undefined1 **)0xd:
  case (undefined1 **)0x1c:
    FUN_0ca4ee80(param_1,0x2cd1e110);
    if (ppuVar17 == (undefined1 **)0x10) {
      FUN_0cb63de0(param_1,0x2cd1e130,param_2 + 4,0x10,0x10);
      ppuVar11 = ppuVar17;
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0xe:
  case (undefined1 **)0x1d:
    FUN_0ca4ee80(param_1,0x2cd1e138);
    if (ppuVar17 == (undefined1 **)0x10) {
      FUN_0cb63de0(param_1,0x2cd1e160,param_2 + 4,0x10,0x10);
      ppuVar11 = ppuVar17;
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0xf:
    FUN_0ca4ee80(param_1,0x2cd1e0a8);
    if (ppuVar17 == (undefined1 **)0x10) {
      puVar18 = param_2 + 3;
      do {
        iVar7 = func_0x0cbbb1f8(param_1);
        puVar18 = puVar18 + 1;
        FUN_0ca468b8(param_1 + iVar7,0x2cd1dac8,*puVar18);
      } while (puVar18 != param_2 + 0x13);
    }
    else {
code_r0x0cb6575a:
      in_r12 = (byte *)0x10;
      FUN_0cb63de0(param_1,0x2cd1e224,param_2 + 4,ppuVar17,0x10);
      ppuVar11 = ppuVar17;
    }
    goto code_r0x0cb65618;
  case (undefined1 **)0x10:
    FUN_0ca4ee80(param_1,0x2cd1e0c4);
    if (ppuVar17 == (undefined1 **)0x1) {
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1f008,param_2[4]);
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0x11:
    FUN_0ca4ee80(param_1,0x2cd1e16c);
    if (ppuVar17 == (undefined1 **)0x4) {
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e190,*(undefined2 *)(param_2 + 4));
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e1a0,*(undefined2 *)(param_2 + 6));
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0x15:
  case (undefined1 **)0x1f:
  case (undefined1 **)0x20:
    if (uVar9 == 0x21) {
      ppuVar21 = (undefined1 **)0x10;
      uVar8 = 0x80;
      iVar7 = 0x10;
      uStack_34 = 0x10;
    }
    else if (uVar9 == 0x20) {
      ppuVar21 = (undefined1 **)0x4;
      iVar7 = 4;
      uStack_34 = 4;
      uVar8 = 0x20;
    }
    else {
      ppuVar21 = (undefined1 **)0x2;
      uVar8 = 0x10;
      iVar7 = 2;
      uStack_34 = 2;
    }
    iVar12 = func_0x0cbbb1f8(param_1);
    FUN_0ca468b8(param_1 + iVar12,0x2cd1e1ac,uVar8);
    if (ppuVar17 <= ppuVar21) {
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e1d8,uStack_34);
      break;
    }
    FUN_0ca4ee80(param_1,0x2cd1e1c8);
    puVar18 = param_2 + iVar7 + 4;
    do {
      iVar12 = func_0x0cbbb1f8(param_1);
      puVar15 = puVar18 + 1;
      FUN_0ca468b8(param_1 + iVar12,0x2cce93bc,*puVar18);
      puVar18 = puVar15;
    } while (puVar15 != param_2 + iVar7 + 4 + (~(uint)ppuVar21 + uVar19 & 0xffff));
    goto code_r0x0cb65618;
  case (undefined1 **)0x16:
  case (undefined1 **)0x17:
    ppuVar11 = (undefined1 **)0x2cd1dd88;
    uVar8 = 0x2cd1dda4;
    if (uVar9 == 0x17) {
      uVar8 = 0x2cd1dd88;
    }
    FUN_0ca4ee80(param_1,uVar8);
    if (ppuVar17 == (undefined1 **)0x6) {
      puVar18 = param_2 + 9;
      do {
        iVar7 = func_0x0cbbb1f8(param_1);
        puVar15 = puVar18 + -1;
        FUN_0ca468b8(param_1 + iVar7,0x2cd1e200,*puVar18);
        puVar18 = puVar15;
      } while (puVar15 != param_2 + 4);
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e428,param_2[4]);
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0x18:
    if (ppuVar17 == (undefined1 **)0x2) {
      puStack_2c = param_2 + 4;
      uVar8 = func_0x0cbbb1f8(0x2cd1e208);
      uVar8 = func_0x0cbbb0f0(0x2cd1e208,0x5b,uVar8);
      ppuVar11 = &puStack_2c;
      FUN_0cb63f28(param_1,0x2cd1e208,uVar8,ppuVar11,param_2 + 6,0);
    }
    else {
      in_r12 = (byte *)0x10;
      FUN_0cb63de0(param_1,0x2cd1e218,param_2 + 4,ppuVar17,0x10);
      FUN_0ca4ee80(param_1,0x2cbefbd8);
      ppuVar11 = ppuVar17;
    }
    break;
  case (undefined1 **)0x19:
    FUN_0ca4ee80(param_1,0x2cd1e22c);
    if (ppuVar17 != (undefined1 **)0x2) goto code_r0x0cb6575a;
    iVar7 = func_0x0cbbb1f8(param_1);
    FUN_0ca468b8(param_1 + iVar7,0x2cbf50f8,*(undefined2 *)(param_2 + 4));
    goto code_r0x0cb65618;
  case (undefined1 **)0x1a:
    FUN_0ca4ee80(param_1,0x2cd1e244);
    if (ppuVar17 == (undefined1 **)0x7) {
      FUN_0ca4ee80(param_1,0x2cd1e264);
      puVar18 = param_2 + 9;
      do {
        iVar7 = func_0x0cbbb1f8(param_1);
        puVar15 = puVar18 + -1;
        FUN_0ca468b8(param_1 + iVar7,0x2cd1e200,*puVar18);
        puVar18 = puVar15;
      } while (puVar15 != param_2 + 4);
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e428,param_2[4]);
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e26c,param_2[10]);
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0x1b:
    if (ppuVar17 == (undefined1 **)0x1) {
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e278,param_2[4]);
    }
    else {
      in_r12 = (byte *)0x10;
      FUN_0cb63de0(param_1,0x2cd1e288,param_2 + 4,ppuVar17,0x10);
      ppuVar11 = ppuVar17;
    }
    break;
  case (undefined1 **)0x21:
    FUN_0ca4ee80(param_1,0x2cd1e298);
    if (ppuVar17 == (undefined1 **)0x10) {
      FUN_0cb63de0(param_1,0x2cd1e2c4,param_2 + 4,0x10,0x10);
      ppuVar11 = ppuVar17;
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0x22:
    FUN_0ca4ee80(param_1,0x2cd1e2cc);
    if (ppuVar17 == (undefined1 **)0x10) {
      FUN_0cb63de0(param_1,0x2cd1e2f4,param_2 + 4,0x10,0x10);
      ppuVar11 = ppuVar17;
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0x23:
    FUN_0ca4ee80(param_1,0x2cd1e2fc);
    break;
  case (undefined1 **)0x24:
    FUN_0ca4ee80(param_1,0x2cd1e304);
    break;
  case (undefined1 **)0x25:
    FUN_0ca4ee80(param_1,0x2cd1e31c);
    break;
  case (undefined1 **)0x26:
    FUN_0ca4ee80(param_1,0x2cd1e338);
    break;
  case (undefined1 **)0x27:
    FUN_0ca4ee80(param_1,0x2cd1e350);
    break;
  case (undefined1 **)0x28:
    FUN_0ca4ee80(param_1,0x2cd1e370);
    break;
  case (undefined1 **)0x29:
    FUN_0ca4ee80(param_1,0x2cd1e37c);
    break;
  case (undefined1 **)0x2a:
    FUN_0ca4ee80(param_1,0x2cd1e38c);
    break;
  case (undefined1 **)0x2b:
    FUN_0ca4ee80(param_1,0x2cd1e39c);
    break;
  case (undefined1 **)0x2c:
    FUN_0ca4ee80(param_1,0x2cd1e3a8);
    break;
  case (undefined1 **)0x2d:
    FUN_0ca4ee80(param_1,0x2cd1e3bc);
    if (ppuVar17 == (undefined1 **)0x6) {
      FUN_0cb63de0(param_1,0x2cd1e3c8,param_2 + 4,6,6);
      ppuVar11 = ppuVar17;
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0x2e:
    FUN_0ca4ee80(param_1,0x2cd1e3d0);
    if (ppuVar17 == (undefined1 **)0x3) {
      iVar7 = func_0x0cbbb1f8(param_1);
      ppuVar11 = (undefined1 **)((uint)(byte)param_2[6] << 0x10 | (uint)(byte)param_2[5] << 8);
      FUN_0ca468b8(param_1 + iVar7,0x2cbf50f8,(uint)(byte)param_2[4] | (uint)ppuVar11);
      break;
    }
    if (ppuVar17 == (undefined1 **)0x4) {
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cbf50f8,*(undefined4 *)(param_2 + 4));
      break;
    }
    goto code_r0x0cb65630;
  case (undefined1 **)0x3c:
    FUN_0ca4ee80(param_1,0x2cd1e3ec);
    break;
  case (undefined1 **)0xf0:
    uVar8 = 0x2cd1e440;
code_r0x0cb656b6:
    FUN_0ca4ee80(param_1,uVar8);
    FUN_0ca4ee80(param_1,0x2cbd8db4);
    if (ppuVar17 != (undefined1 **)0x0) {
      iVar7 = func_0x0cbbb1f8(param_1);
      func_0x0cbbb388(param_1 + iVar7,param_2 + 4,ppuVar17);
    }
code_r0x0cb65618:
    FUN_0ca4ee80(param_1,0x2cbefbd8);
    break;
  case (undefined1 **)0xfe:
    FUN_0ca4ee80(param_1,0x2cd1e404);
    if ((undefined1 **)0x1 < ppuVar17) {
      iVar7 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(param_1 + iVar7,0x2cd1e424,*(undefined2 *)(param_2 + 4));
      if (ppuVar17 != (undefined1 **)0x2) {
        ppuVar11 = (undefined1 **)(uVar19 - 3 & 0xffff);
        FUN_0cb63de0(param_1,0x2cd1e430,param_2 + 6,ppuVar11,ppuVar11);
      }
      break;
    }
code_r0x0cb65630:
    in_r12 = (byte *)0x10;
    FUN_0cb63de0(param_1,0x2cd1e224,param_2 + 4,ppuVar17,0x10);
    ppuVar11 = ppuVar17;
  }
FUN_0cb5f93c:
  ppuStack_28 = ppuVar11;
  uVar9 = func_0x0cbbb1f8(param_1);
  if (uVar9 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e464);
  pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar19 = 0xa0U - (int)pbVar6;
  if (uVar9 <= 0xa0U - (int)pbVar6) {
    uVar19 = uVar9;
  }
  bVar20 = *param_1;
  pbVar16 = param_1;
  if (uVar19 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar3 = false;
  in_r12 = pbVar16 + uVar19;
  pbVar14 = pbVar16;
  do {
    while( true ) {
      bVar20 = *pbVar14;
      param_1 = pbVar14 + 1;
      if ((bVar20 != 0xd) && (bVar20 != 10)) break;
      bVar3 = true;
      pbVar14 = param_1;
      if (param_1 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar3) {
      param_1 = pbVar14;
      if (pbVar16 + (uVar19 - 0x10000) == pbVar14) {
        if (uVar9 != uVar19) {
          pbVar13 = pbVar16 + uVar19;
          in_r12 = (byte *)(uVar19 - (int)pbVar13);
          pbVar10 = pbVar13;
          goto LAB_0cb5fa9a;
        }
        if (bVar20 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar14 = param_1;
  } while (param_1 != in_r12);
LAB_0cb5f9c0:
  bVar20 = *param_1;
  uVar9 = uVar9 - ((int)param_1 - (int)pbVar16);
  goto LAB_0cb5f9ca;
  while (pbVar10 = pbVar14, in_r12 + (int)pbVar14 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar14 = pbVar10 + -1;
    if (*pbVar10 == 0x5d) {
      pbVar14 = pbVar13;
      if (pbVar10 + ((uVar19 - 1) - (int)pbVar13) != (byte *)0xffff) {
        pbVar14 = pbVar10;
      }
      break;
    }
  }
  bVar20 = pbVar14[1];
  pbVar14 = pbVar14 + 1;
  if (bVar20 == 0xd) {
LAB_0cb5fada:
    bVar20 = pbVar14[1];
    uVar19 = uVar19 + 1;
    pbVar14 = pbVar14 + 1;
  }
  param_1 = pbVar14;
  if (((int)uVar19 < (int)uVar9) && (bVar20 == 10)) {
    param_1 = pbVar14 + 1;
    bVar20 = pbVar14[1];
    uVar9 = uVar9 - ((int)param_1 - (int)pbVar16);
  }
  else {
LAB_0cb5fa4c:
    uVar9 = uVar9 - ((int)param_1 - (int)pbVar16);
  }
LAB_0cb5f9ca:
  if (bVar20 != 0) {
    *param_1 = 0;
  }
  uVar19 = (uint)*pbVar16;
  pbVar14 = pbVar16;
  if (uVar19 == 0x2d) {
    do {
      pbVar10 = pbVar14;
      pbVar14 = pbVar10 + 1;
    } while (*pbVar14 == 0x2d);
    pbVar6 = pbVar10 + (int)(pbVar6 + (1 - (int)pbVar16));
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar6 != iVar7);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar19 < 0xe) && (-1 < (-0x2402 >> uVar19) << 0x1f)) {
      *pbVar16 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (param_1[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar16);
  }
  else if (param_1[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar16);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar16);
  }
  uRam2014cee0 = 0;
  if (bVar20 != 0) {
    *param_1 = bVar20;
  }
  piVar4 = piRam2014cedc;
  if (uVar9 == 0) goto FUN_0cbb5fa0;
  uVar19 = uVar9;
  if (0x9f < uVar9) {
    uVar19 = 0xa0;
  }
  pbVar6 = (byte *)0x0;
  pbVar16 = param_1;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
    return -1;
  }
  iVar7 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar12 = *piRam2014cedc;
    if (iVar12 == iVar7) {
      *piRam2014cedc = iVar7 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar12 == iVar7 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar7 = FUN_0ca67ffc(piVar4);
  if (-1 < iVar7) {
    return iVar7;
  }
  iVar7 = -iVar7;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar7;
  return -1;
}


