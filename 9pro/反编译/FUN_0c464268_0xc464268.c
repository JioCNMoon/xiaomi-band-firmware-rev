// FUN_0c464268 @ 0xc464268  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464268(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 auStack_244 [4];
  char acStack_240 [4];
  int aiStack_23c [2];
  undefined4 uStack_234;
  undefined1 auStack_220 [424];
  int iStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  byte abStack_68 [2];
  ushort uStack_66;
  ushort uStack_64;
  undefined1 uStack_62;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  ushort uStack_58;
  char cStack_56;
  char cStack_55;
  int iStack_50;
  char cStack_44;
  
  func_0x0c4349c0(auStack_220,0,0x200);
  uVar11 = 0x2c6242d6;
  FUN_0c1d97ec(4,0x2c6843f8,0x43e,0x2c791839,0x2c77fa5c,0x2c6242d6);
  iStack_78 = clearExcept(0x2c6242d6,3);
  if (iStack_78 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c1d97ec(3,0x2c6843f8,0x443,0x2c791839,_FUN_0c464508,0x2c6242d6,*puVar2);
    return;
  }
  iVar3 = FUN_0c2fe1b4(iStack_78,0x2801,abStack_68);
  if (iVar3 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar11 = 0x44d;
    uVar6 = *puVar2;
    uVar10 = 0x2c77fa86;
  }
  else {
    FUN_0c1d97ec(4,0x2c6843f8,0x452,0x2c791839,0x2c77faaa,uVar11);
    FUN_0c1d97ec(4,0x2c6843f8,0x453,0x2c791839,0x2c77fab5,abStack_68[0]);
    FUN_0c1d97ec(4,0x2c6843f8,0x454,0x2c791839,0x2c77fac3,uStack_66);
    FUN_0c1d97ec(4,0x2c6843f8,0x455,0x2c791839,0x2c77fad1,uStack_64);
    FUN_0c1d97ec(4,0x2c6843f8,0x456,0x2c791839,0x2c77fadf,uStack_62);
    iVar3 = FUN_0c1e0f7c(iStack_78,auStack_60);
    if (iVar3 < 0) goto LAB_0c46437a;
    if ((cStack_55 != ' ') && (cStack_55 != '\x18')) {
      FUN_0c1d97ec(3,0x2c6843f8,0x464,0x2c791839,0x2c77faed,cStack_55,0x20);
      goto LAB_0c46437a;
    }
    bVar9 = iStack_50 == (uint)uStack_64 * 2;
    if (bVar9) {
      iStack_50 = 1;
    }
    cStack_44 = (char)iStack_50;
    if (!bVar9) {
      cStack_44 = '\0';
    }
    iVar3 = FUN_0c4602bc(uStack_5c,3,9,iStack_78);
    iStack_74 = iVar3;
    if (iVar3 != -1) {
      FUN_0c1d97ec(4,0x2c6843f8,0x47f,0x2c791839,0x2c77fb2e,iVar3);
      if (cStack_44 != '\0') {
        func_0x0c4349c0(aiStack_23c,0,0x1c);
        uStack_234._0_3_ = CONCAT12(cStack_56 + '\x01',(undefined2)uStack_234);
        iVar4 = FUN_0c1e0f7c(iStack_78,aiStack_23c);
        if (-1 < iVar4) {
          if (uStack_234._3_1_ == cStack_55) {
            uVar7 = aiStack_23c[0] - iStack_74;
            uVar12 = (uint)uStack_58;
            if (uVar7 != uVar12 * (uVar7 / uVar12)) {
              FUN_0c1d97ec(2,0x2c6843f8,0x37e,0x2c791820,0x2c77fb50,uVar7,uVar12);
            }
            if (uVar7 == 0) {
              uStack_6c = (uint)uStack_64;
              iStack_70 = uStack_6c * (uStack_234 & 0xffff) + aiStack_23c[0];
              uVar11 = 0x38a;
              uVar6 = 0x2c77fbd9;
            }
            else {
              uStack_6c = uVar7 / uStack_58;
              iStack_70 = aiStack_23c[0];
              uVar11 = 0x391;
              uVar6 = 0x2c77fc04;
            }
            iVar3 = iStack_70;
            FUN_0c1d97ec(4,0x2c6843f8,uVar11,0x2c791820,uVar6,iStack_70,uStack_6c);
          }
          else {
            FUN_0c1d97ec(2,0x2c6843f8,0x372,0x2c791820,0x2c77fb3c,iVar3);
          }
        }
      }
      puVar2 = (undefined4 *)FUN_0c071170(0x200);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c1d97ec(3,0x2c6843f8,0x3c3,_init_vglite,0x2c77fc33,iVar3);
      }
      else {
        func_0x0c4349f0(puVar2,auStack_220,0x200);
        puRam200bfc68 = puVar2;
        image_coord_x(puVar2 + 7);
        *(ushort *)((int)puVar2 + 0x1e) = uStack_64;
        puVar2[0x1a] = &UNK_0c25ea53;
        puVar2[10] = puVar2;
        puVar2[0xc] = &UNK_0c2611cd;
        puVar2[0x23] = puVar2;
        *(byte *)(puVar2 + 0xb) = *(byte *)(puVar2 + 0xb) & 0xbe | 1;
        *(ushort *)(puVar2 + 7) = uStack_66;
        uVar12 = 0x20000000;
        FUN_0c1d97ec(4,0x2c6843f8,0x3d8,0x2c791815,0x2c77fc4d,0x20000000,puVar2[0x6b],puVar2[0x6c]);
        puVar2[0x19] = &UNK_0c2632cd;
        puVar1 = puRam200bfc68;
        puVar2[0x11] = &UNK_0c261185;
        puVar2[0x20] = &UNK_0c266f25;
        puVar2[0x22] = 0x58;
        FUN_0c0649a4(puVar1 + 0x7a,0);
        FUN_0c0649a4(puRam200bfc68 + 0x7d,0);
        uVar11 = FUN_0c03acec();
        FUN_0c03bc44(uVar11,auStack_244,acStack_240);
        FUN_0c064744(aiStack_23c);
        uStack_234 = 0x1000;
        aiStack_23c[0] = CONCAT31(aiStack_23c[0]._1_3_,acStack_240[0] + '\x01');
        FUN_0c066a00(0x200e1ddc,aiStack_23c,&UNK_0c261095,0);
        FUN_0c066740(puVar2,0x1c);
        puVar2[1] = 0;
        puVar2[2] = 0x20000000;
        puVar2[0x26] = puVar2[0x6b];
        *puVar2 = 0x20000000;
        puVar2[3] = (uint)uStack_64 * (uint)uStack_66;
        uVar11 = FUN_0c1da354(puVar2 + 7);
        puVar2[0x24] = uVar11;
        uVar7 = (uint)abStack_68[0];
        puVar8 = (undefined1 *)puVar2[0x1f];
        switch(uVar7) {
        case 0xb:
          uVar5 = 0x12;
          break;
        case 0xc:
          uVar5 = 0xf;
          break;
        case 0xd:
        case 0x15:
          uVar5 = 0x10;
          break;
        default:
          FUN_0c1d97ec(3,0x2c6843f8,0x32f,0x2c7917e8,0x2c77fc7e,uVar7);
          uVar5 = 0;
          uVar12 = uVar7;
        }
        *puVar8 = uVar5;
        if (*(char *)puVar2[0x1f] == '\0') {
          FUN_0c1d97ec(3,0x2c6843f8,0x3fe,0x2c791815,0x2c77fc7e,abStack_68[0]);
        }
        else {
          if (*(char *)puVar2[0x1f] == '\x0f') {
            FUN_0c1d97ec(4,0x2c6843f8,0x404,0x2c791815,0x2c77fc9b,uVar12);
            puVar2[0xe] = &UNK_0c25ea59;
          }
          if (puVar2[0x24] != 0) {
            return;
          }
        }
      }
      em_bt_rxccmpldcnt2_getf(iStack_74,uStack_5c);
      goto LAB_0c46437a;
    }
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar6 = *puVar2;
    uVar11 = 0x47a;
    uVar10 = 0x2c68441f;
  }
  FUN_0c1d97ec(3,0x2c6843f8,uVar11,0x2c791839,uVar10,uVar6);
LAB_0c46437a:
  FUN_0c2fdba4(iStack_78);
  return;
}


