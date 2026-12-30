// FUN_0c2a1040 @ 0xc2a1040  (thumb)

void FUN_0c2a1040(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  short sVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_r3;
  uint *unaff_r4;
  int unaff_r5;
  short *psVar8;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  uint unaff_r11;
  bool bVar9;
  
code_r0x0c2a1040:
  *(int *)(unaff_r7 + 8) = in_r3;
joined_r0x0c2a0f10:
  puVar4 = unaff_r4;
  if (unaff_r9 <= puVar4) {
    uVar6 = *(undefined4 *)(unaff_r7 + 4);
    sVar5 = *(short *)(unaff_r5 + 0x48);
    sVar1 = *(short *)(unaff_r5 + 0x46);
    sVar2 = sVar1 + (short)*(undefined4 *)(unaff_r7 + 0xc);
    sVar3 = sVar5 + (short)*(undefined4 *)(unaff_r7 + 8);
    *(short *)(unaff_r5 + 0x46) = sVar2;
    *(short *)(unaff_r5 + 0x48) = sVar3;
    *(short *)(unaff_r5 + 0x50) = *(short *)(unaff_r5 + 0x1e4) - *(short *)(unaff_r5 + 0x1e6) / 2;
    *(short *)(unaff_r5 + 0x4a) =
         ((short)uVar6 + ((*(short *)(unaff_r5 + 0x4a) + sVar5) - sVar1) + sVar2) - sVar3;
    *(short *)(unaff_r5 + 0x52) = *(short *)(unaff_r5 + 0x1e6);
    FUN_0c281360(unaff_r5 + 0x6c,&UNK_0c361869,0);
    return;
  }
  uVar7 = *puVar4;
  unaff_r4 = puVar4 + 3;
  if (uVar7 == unaff_r8) {
    psVar8 = (short *)(unaff_r5 + 0x182);
LAB_0c2a0eda:
    sVar5 = FUN_0c29b8c0();
    goto LAB_0c2a0eea;
  }
  if (unaff_r8 < uVar7) {
    if (uVar7 == 0x756e646f) {
      psVar8 = (short *)(unaff_r5 + 0x1e4);
    }
    else if (uVar7 < 0x756e6470) {
      if (uVar7 == 0x73707873) {
        psVar8 = (short *)(unaff_r5 + 0x186);
      }
      else if (uVar7 < 0x73707874) {
        if (uVar7 == 0x73627973) {
          psVar8 = (short *)(unaff_r5 + 0x180);
        }
        else if (uVar7 < 0x73627974) {
          if (uVar7 == 0x73627873) {
            psVar8 = (short *)(unaff_r5 + 0x17e);
          }
          else {
            if (uVar7 != 0x7362796f) goto LAB_0c2a0d6c;
            psVar8 = (short *)(unaff_r5 + 0x184);
          }
        }
        else {
          if (uVar7 != 0x7370786f) goto LAB_0c2a0d6c;
          psVar8 = (short *)(unaff_r5 + 0x18a);
        }
      }
      else if (uVar7 == 0x7374726f) {
        psVar8 = (short *)(unaff_r5 + 400);
      }
      else if (uVar7 < 0x73747270) {
        if (uVar7 == 0x7370796f) {
          psVar8 = (short *)(unaff_r5 + 0x18c);
        }
        else {
          if (uVar7 != 0x73707973) goto LAB_0c2a0d6c;
          psVar8 = (short *)(unaff_r5 + 0x188);
        }
      }
      else {
        if (uVar7 != 0x73747273) goto LAB_0c2a0d6c;
        psVar8 = (short *)(unaff_r5 + 0x18e);
      }
    }
    else if (uVar7 == 0x76637273) {
      psVar8 = (short *)(unaff_r5 + 0x13a);
    }
    else if (uVar7 < 0x76637274) {
      if (uVar7 == 0x76636f66) {
        psVar8 = (short *)(unaff_r5 + 0x13e);
      }
      else if (uVar7 < 0x76636f67) {
        if (uVar7 == 0x756e6473) {
          psVar8 = (short *)(unaff_r5 + 0x1e6);
        }
        else {
          if (uVar7 != 0x76617363) goto LAB_0c2a0d6c;
          psVar8 = (short *)(unaff_r5 + 300);
        }
      }
      else {
        if (uVar7 != 0x7663726e) goto LAB_0c2a0d6c;
        psVar8 = (short *)(unaff_r5 + 0x13c);
      }
    }
    else if (uVar7 == 0x766c6770) {
      psVar8 = (short *)(unaff_r5 + 0x130);
    }
    else if (uVar7 == 0x78686774) {
      psVar8 = (short *)(unaff_r5 + 0x1cc);
    }
    else {
      if (uVar7 != 0x76647363) goto LAB_0c2a0d6c;
      psVar8 = (short *)(unaff_r5 + 0x12e);
    }
    goto LAB_0c2a0eda;
  }
  if (0x67737039 < uVar7) {
    if (uVar7 == 0x6863726e) {
      psVar8 = (short *)(unaff_r5 + 0xec);
    }
    else if (uVar7 < 0x6863726f) {
      if (uVar7 == 0x68636c64) {
        psVar8 = (short *)(unaff_r5 + 0x1c2);
      }
      else if (uVar7 < 0x68636c65) {
        if (uVar7 == 0x68617363) {
          psVar8 = (short *)(unaff_r5 + 0x1ba);
        }
        else {
          if (uVar7 != 0x68636c61) goto LAB_0c2a0d6c;
          psVar8 = (short *)(unaff_r5 + 0x1c0);
        }
      }
      else {
        if (uVar7 != 0x68636f66) goto LAB_0c2a0d6c;
        psVar8 = (short *)(unaff_r5 + 0xee);
      }
    }
    else if (uVar7 == 0x68647363) {
      psVar8 = (short *)(unaff_r5 + 0x1bc);
    }
    else if (uVar7 == 0x686c6770) {
      psVar8 = (short *)(unaff_r5 + 0x1be);
    }
    else {
      if (uVar7 != 0x68637273) goto LAB_0c2a0d6c;
      psVar8 = (short *)(unaff_r5 + 0xea);
    }
    goto LAB_0c2a0eda;
  }
  if (uVar7 < 0x67737030) {
    if (uVar7 != 0x63706874) goto LAB_0c2a0d6c;
    psVar8 = (short *)(unaff_r5 + 0x1ce);
    goto LAB_0c2a0eda;
  }
  switch(uVar7) {
  case 0x67737031:
    if (2 < *(ushort *)(unaff_r5 + 0x232)) {
      psVar8 = (short *)(*(int *)(unaff_r5 + 0x234) + 4);
      goto LAB_0c2a0eda;
    }
    break;
  case 0x67737032:
    if (3 < *(ushort *)(unaff_r5 + 0x232)) {
      psVar8 = (short *)(*(int *)(unaff_r5 + 0x234) + 8);
      goto LAB_0c2a0eda;
    }
    break;
  case 0x67737033:
    if (4 < *(ushort *)(unaff_r5 + 0x232)) {
      psVar8 = (short *)(*(int *)(unaff_r5 + 0x234) + 0xc);
      goto LAB_0c2a0eda;
    }
    break;
  case 0x67737034:
    if (5 < *(ushort *)(unaff_r5 + 0x232)) {
      psVar8 = (short *)(*(int *)(unaff_r5 + 0x234) + 0x10);
      goto LAB_0c2a0eda;
    }
    break;
  case 0x67737035:
    if (6 < *(ushort *)(unaff_r5 + 0x232)) {
      psVar8 = (short *)(*(int *)(unaff_r5 + 0x234) + 0x14);
      goto LAB_0c2a0eda;
    }
    break;
  case 0x67737036:
    if (7 < *(ushort *)(unaff_r5 + 0x232)) {
      psVar8 = (short *)(*(int *)(unaff_r5 + 0x234) + 0x18);
      goto LAB_0c2a0eda;
    }
    break;
  case 0x67737037:
    if (8 < *(ushort *)(unaff_r5 + 0x232)) {
      psVar8 = (short *)(*(int *)(unaff_r5 + 0x234) + 0x1c);
      goto LAB_0c2a0eda;
    }
    break;
  case 0x67737038:
    if (9 < *(ushort *)(unaff_r5 + 0x232)) {
      psVar8 = (short *)(*(int *)(unaff_r5 + 0x234) + 0x20);
      goto LAB_0c2a0eda;
    }
    break;
  case 0x67737039:
    if (10 < *(ushort *)(unaff_r5 + 0x232)) {
      psVar8 = (short *)(*(int *)(unaff_r5 + 0x234) + 0x24);
      goto LAB_0c2a0eda;
    }
    break;
  default:
    goto LAB_0c2a10c8;
  }
LAB_0c2a0d6c:
  FUN_0c29b8c0();
  goto joined_r0x0c2a0f10;
LAB_0c2a10c8:
  if (*(ushort *)(unaff_r5 + 0x232) < 2) goto LAB_0c2a0d6c;
  psVar8 = *(short **)(unaff_r5 + 0x234);
  sVar5 = FUN_0c29b8c0();
  if (psVar8 == (short *)0x0) goto joined_r0x0c2a0f10;
LAB_0c2a0eea:
  *psVar8 = (short)puVar4[2] + sVar5;
  uVar7 = *puVar4;
  if (uVar7 == unaff_r11) {
    *(int *)(unaff_r7 + 0xc) = (int)sVar5;
    goto joined_r0x0c2a0f10;
  }
  if (uVar7 != 0x68647363) {
    bVar9 = uVar7 == 0x686c6770;
    if (bVar9) {
      uVar7 = (uint)sVar5;
    }
    if (bVar9) {
      *(uint *)(unaff_r7 + 4) = uVar7;
    }
    goto joined_r0x0c2a0f10;
  }
  in_r3 = (int)sVar5;
  goto code_r0x0c2a1040;
}


