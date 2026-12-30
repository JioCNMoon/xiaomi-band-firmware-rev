// FUN_0c47ae90 @ 0xc47ae90  (thumb)

void FUN_0c47ae90(undefined4 param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  longlong lVar21;
  undefined4 uStack_44;
  undefined4 uStack_34;
  
  iVar10 = FUN_0c2606ac(0xc);
  uVar1 = FUN_0c2606ac(1);
  cVar2 = FUN_0c2606ac(2);
  uVar20 = FUN_0c2606ac(3);
  FUN_0c2606ac(5);
  if (iVar10 == 0) {
    return;
  }
  FUN_0c2606ac(0xd);
  lVar21 = FUN_0c2606ac(0x11);
  if ((byte)(cVar2 - 1U) < 10) {
    uVar6 = FUN_0c2606ac(5);
    bVar3 = FUN_0c2606ac(0xf);
    uVar14 = (uint)bVar3;
    uVar11 = FUN_0c2606ac(0xc);
    uVar4 = FUN_0c2606ac(1);
    uVar5 = FUN_0c2606ac(2);
    FUN_0c2606ac(3);
    FUN_0c27aaf0(uVar5);
    iVar12 = FUN_0c27f05c();
    uVar16 = uVar14 - 1 & 0xff;
    if ((iVar12 == 0) || (uVar17 = (uint)*(byte *)(iVar12 + 8), uVar17 < uVar16)) {
      FUN_0c06b0e8(3,0x2c6bbad8,0x2c6bf31a,0x2c79ec56,uVar5);
      bVar19 = false;
    }
    else {
      bVar19 = uVar16 == uVar17 - 1;
      FUN_0c06b0e8(6,0x2c79be07,0x2c6bf31a,0x2c79ec56,bVar19,uVar16,uVar17);
      if (uVar16 == uVar17 - 1) {
        FUN_0c260dd4(uVar4,uVar11,1,0,4);
        uVar6 = 8;
        FUN_0c260dd4(uVar4,uVar11,0,0,7);
        FUN_0c260dd4(uVar4,uVar11,0,0,8);
        FUN_0c260dd4(uVar4,uVar11,uVar17 + 1,0,0xf);
        bVar19 = true;
      }
      else {
        iVar18 = uVar14 * 0xc + iVar12;
        uVar6 = (ushort)*(byte *)(iVar18 + 0xc);
        FUN_0c25a2f8(*(short *)(iVar18 + 0xe) + 1);
        FUN_0c260dd4(uVar4,uVar11,*(undefined2 *)(iVar18 + 0xe),0,7);
        FUN_0c260dd4(uVar4,uVar11,*(undefined2 *)(iVar18 + 0xe),0,9);
        FUN_0c260dd4(uVar4,uVar11,uVar14 + 1,0,0xf);
        media_control_share_count_check(0x1f,0);
      }
    }
    FUN_0c27ab2c(iVar12);
  }
  else {
    if (lVar21 == 0) {
      if (iVar10 != 0x11) {
        return;
      }
      uVar6 = FUN_0c2606ac(5);
      FUN_0c2606ac(0xc);
      FUN_0c2606ac(1);
      if (uVar6 == 0x80) {
        FUN_0c269504();
      }
      else if (uVar6 == 0x84) goto LAB_0c47b1e0;
      uVar6 = uVar6 + 1;
LAB_0c47b1e0:
      bVar19 = false;
      goto LAB_0c47af54;
    }
    uVar11 = FUN_0c2606ac(0xc);
    uVar4 = FUN_0c2606ac(1);
    FUN_0c2606ac(2);
    FUN_0c2606ac(3);
    uVar6 = FUN_0c2606ac(5);
    uVar7 = FUN_0c2606ac(0xd);
    uVar8 = FUN_0c2606ac(0xe);
    switch(uVar6) {
    case 0:
    case 2:
      bVar19 = false;
code_r0x0c47b198:
      puVar13 = (undefined4 *)FUN_0c2622f8(param_1,0x2a);
      uVar6 = 1;
      break;
    case 1:
      if (uVar8 <= uVar7) {
        iVar12 = FUN_0c260a58(param_1,0x12);
        if (iVar12 != 0) {
          uVar6 = 3;
          goto LAB_0c47b1e0;
        }
        bVar19 = true;
        goto code_r0x0c47b198;
      }
      FUN_0c26105c(uVar4,uVar11);
      puVar13 = (undefined4 *)FUN_0c2622f8(param_1,0x10);
      bVar19 = false;
      uVar6 = 2;
      break;
    case 3:
      goto code_r0x0c47b178;
    default:
      goto LAB_0c47b1e0;
    }
    if (puVar13 != (undefined4 *)0x0) {
      uVar15 = FUN_0c260900(puVar13,*puVar13,4);
      FUN_0c260dd4(uVar4,uVar11,uVar15,0,7);
    }
    if (bVar19 != false) {
code_r0x0c47b178:
      FUN_0c260dd4(uVar4,uVar11,1,0,0x1c);
      bVar19 = true;
    }
  }
LAB_0c47af54:
  FUN_0c25aa18();
  FUN_0c260dd4(uVar1,iVar10,uVar6,0,5);
  bg_img_opa(0xf0019,0);
  if (((lVar21 != 0) && (bVar19 == false)) || (iVar10 == 0x11)) {
    FUN_0c06b0e8(6,0x2c79be20,0x2c6bf31a,0x2c79ecd3,lVar21 != 0,iVar10 == 0x11,cVar2,bVar19);
    bg_img_opa(0xf0004,0);
  }
  FUN_0c25b7d8(4);
  if (iVar10 == 0x11) {
    uVar11 = FUN_0c2606ac(0xc);
    uVar1 = FUN_0c2606ac(1);
    uVar4 = FUN_0c2606ac(2);
    uVar20 = FUN_0c2606ac(3);
    if (uVar6 == 0x82) {
      uVar15 = 8;
    }
    else if (uVar6 == 0x84) {
      uVar15 = 8;
    }
    else {
      uVar15 = 7;
    }
    FUN_0c2610a4();
    FUN_0c259d88(uVar15,uVar11,uVar4,uStack_34,uVar20,uVar1,0);
    return;
  }
  sVar9 = FUN_0c2606ac(0xf);
  if ((byte)(cVar2 - 1U) < 10) {
    FUN_0c06b0e8(6,0x2c79be79,0x2c6bf31a,0x2c79ecd3);
    bg_img_opa(0xf0004,0);
    FUN_0c266104(7,iVar10,cVar2,uStack_44,uVar20,uVar1);
    if (bVar19 == false) {
      return;
    }
  }
  else if (bVar19 == false) {
    FUN_0c260dd4(uVar1,iVar10,sVar9 + 1,0,0xf);
    uVar11 = 7;
    goto LAB_0c47b22e;
  }
  uVar11 = 6;
LAB_0c47b22e:
  FUN_0c266104(uVar11,iVar10,cVar2,uStack_44,uVar20,uVar1);
  return;
}


