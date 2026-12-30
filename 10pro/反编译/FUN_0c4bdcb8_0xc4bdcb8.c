// FUN_0c4bdcb8 @ 0xc4bdcb8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4bdcb8(void)

{
  undefined1 uVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  char in_ZR;
  bool bVar10;
  longlong lVar11;
  
  if (in_ZR != '\0') {
    FUN_0c4ba698();
code_r0x0c4bdd16:
code_r0x0c4bdd18:
    iVar6 = FUN_0c4ba58c(0x10);
    *(bool *)((int)unaff_r7 + 0x29) = iVar6 != 0;
    FUN_0c130d20(6,0x2cbb13ac,0x2cb7aa24,0x2cd26cc4);
    iVar6 = FUN_0c4ba58c(0xf);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)(unaff_r7 + 10) = (char)iVar6;
    uVar3 = FUN_0c4ba58c(5);
    if (0x7e < uVar3) {
      uVar3 = 0x7f;
    }
    *(char *)(unaff_r7 + 9) = (char)uVar3;
    goto LAB_0c4bdd66;
  }
  unaff_r7[2] = unaff_r7[0x3c];
  unaff_r7[3] = unaff_r7[0x3d];
  unaff_r7[4] = unaff_r7[0x3e];
  unaff_r7[5] = unaff_r7[0x3f];
  switch(unaff_r4) {
  case 2:
    uVar3 = FUN_0c4ba58c(5);
    bVar10 = 0x7e < uVar3;
    if (bVar10) {
      uVar3 = 0x7f;
    }
    *(char *)((int)unaff_r7 + 0x32) = (char)uVar3;
    *(bool *)((int)unaff_r7 + 0x31) = !bVar10;
    uVar5 = FUN_0c4ba58c(0xb);
    *(undefined2 *)(unaff_r7 + 0xd) = uVar5;
    uVar9 = FUN_0c4ba58c(0x11);
    unaff_r7[0xe] = uVar9;
    lVar11 = FUN_0c4ba58c(0x16);
    *(bool *)((int)unaff_r7 + 0x36) = lVar11 == 1;
    FUN_0c130d20(6,0x2cbb1594,0x2cb7aa24,0x2cd26ca8);
    break;
  case 3:
  case 0x13:
    FUN_0c4bd54c();
    iVar6 = PcCmd(unaff_r7 + 6);
    if (iVar6 == 0) {
      return;
    }
    goto LAB_0c4bdd7e;
  case 4:
    uVar1 = FUN_0c4ba58c(6);
    *(undefined1 *)(unaff_r7 + 0xc) = uVar1;
    goto code_r0x0c4bdd18;
  case 5:
    iVar6 = FUN_0c4ba58c(0x10);
    *(bool *)((int)unaff_r7 + 0x29) = iVar6 != 0;
    FUN_0c130d20(6,0x2cbb13ac,0x2cb7aa24,0x2cd26cc4);
    iVar6 = FUN_0c4ba58c(0xf);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)(unaff_r7 + 10) = (char)iVar6;
    uVar3 = FUN_0c4ba58c(5);
    if (0x7e < uVar3) {
      uVar3 = 0x7f;
    }
    *(char *)(unaff_r7 + 9) = (char)uVar3;
    uVar3 = FUN_0c4ba58c(5);
    if (0x7e < uVar3) {
      uVar3 = 0x7f;
    }
    *(char *)(unaff_r7 + 0xc) = (char)uVar3;
    break;
  case 6:
    goto code_r0x0c4bdd16;
  case 7:
  case 8:
    sVar4 = FUN_0c4ba58c(5);
    if (sVar4 == 0x83) {
      uVar5 = 6;
code_r0x0c4bdfba:
      *(undefined2 *)(unaff_r7 + 0xc) = uVar5;
    }
    else {
      if (sVar4 == 0x84) {
        uVar5 = 1;
      }
      else {
        if (sVar4 != 0x82) {
          uVar5 = 10;
          goto code_r0x0c4bdfba;
        }
        uVar5 = 6;
      }
      *(undefined2 *)(unaff_r7 + 0xc) = uVar5;
      if (unaff_r5 == 0x11) {
        iVar6 = FUN_0c4f81a4();
        if (iVar6 != 0) {
          iVar7 = FUN_0c4f7738(iVar6,0x18);
          if (iVar7 != 0) {
            iVar7 = FUN_0c4f7d2c();
            if (iVar7 == 0) {
              unaff_r7[0x12] = 0;
              *(undefined1 *)(unaff_r7 + 0x13) = 0;
            }
            else {
              puVar8 = (undefined4 *)FUN_0c4f7738(iVar6,0x19);
              uVar9 = FUN_0c4f7af4(puVar8,*puVar8,4);
              *unaff_r7 = uVar9;
              *(short *)(unaff_r7 + 0x12) = (short)uVar9;
              puVar8 = (undefined4 *)FUN_0c4f7738(iVar6,0x1a);
              uVar5 = FUN_0c4f7af4(puVar8,*puVar8,4);
              *(undefined2 *)((int)unaff_r7 + 0x4a) = uVar5;
              *(undefined1 *)(unaff_r7 + 0x13) = 1;
            }
          }
          FUN_0c4f75d8(iVar6);
        }
      }
      else {
        FUN_0c130d20(6,0x2cbb15b0,0x2cb7aa24,0x2cd26c88);
      }
    }
    break;
  case 9:
    cVar2 = FUN_0c4ba878(1,0x18);
    if ((cVar2 == '\x01') || (cVar2 == '\x02')) {
      *(char *)(unaff_r7 + 0xc) = cVar2;
    }
    break;
  case 0xb:
  case 0xc:
  case 0xd:
    uVar1 = FUN_0c4ba58c(0x14);
    FUN_0c130d20(6,0x2cbb13d0,0x2cb7aa24,0x2cd26c70);
    *(undefined1 *)((int)unaff_r7 + 0x31) = uVar1;
    uVar1 = FUN_0c4ba58c(0x15);
    FUN_0c130d20(6,0x2cbb13d0,0x2cb7aa24,0x2cd26c70);
    *(undefined1 *)(unaff_r7 + 0xc) = uVar1;
    break;
  case 0x19:
    if (unaff_r5 == 0xd0) {
      cVar2 = FUN_0c4dcf98();
      FUN_0c130d20(6,0x2cbb15d0,0x2cb7aa24,0x2cd26bd0);
      if ((byte)(cVar2 - 1U) < 8) {
        *(char *)((int)unaff_r7 + 0xa6) = cVar2;
      }
    }
  }
LAB_0c4bdd66:
  iVar6 = PcCmd(unaff_r7 + 6);
  if (iVar6 != 0) {
LAB_0c4bdd7e:
    FUN_0c130d20(3,0x2cbb15f0,0x2cb7aa24,_FUN_0c4bdf74);
  }
  return;
}


