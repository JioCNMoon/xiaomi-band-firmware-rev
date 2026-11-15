//  @ 0xc295700  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c295b0a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c295700(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  short sVar13;
  uint uVar14;
  int iVar15;
  byte bVar16;
  undefined8 in_d0;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_40;
  
  func_0x0c06b0e8(6,0x2c6c7c7f,0x2c6ccddb,0x2c6c98d6);
  if (*(int *)(param_1 + 4) != 0x2841) {
    func_0x0c06b0e8(4,0x2c6c7b52,0x2c6ccddb,0x2c6c98d6,*(int *)(param_1 + 4));
    return;
  }
  iVar1 = func_0x0c1f08c0(param_2);
  func_0x0c06b0e8(6,0x2c6c7c9c,0x2c6ccddb,0x2c6c983d);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6c7ad7,0x2c6ccddb,0x2c6c983d);
    goto LAB_0c29574a;
  }
  func_0x0c46f5f4();
  iVar2 = func_0x0c1c075e(iVar1);
  if (iVar2 == 0) {
LAB_0c295768:
    bVar16 = 0xfe;
    do {
      if (bVar16 < 4) {
        func_0x0c1debbc(iVar1);
      }
      else {
        func_0x0c1deba0();
      }
      bVar16 = bVar16 + 1;
    } while (bVar16 != 4);
  }
  else if (iVar2 != 6) {
    func_0x0c06b0e8(4,0x2c6c7aef,0x2c6cd062,0x2c6c983d);
    func_0x0c1c2cf2(iVar1);
    iVar2 = func_0x0c1c075e(iVar1);
    if (iVar2 == 0) goto LAB_0c295768;
  }
  uVar3 = func_0x0c1c073c(iVar1,0);
  uVar4 = func_0x0c1c073c(iVar1,1);
  uVar5 = func_0x0c1c073c(iVar1,2);
  uVar6 = func_0x0c1c073c(iVar1,3);
  uVar7 = func_0x0c1c073c(iVar1,4);
  uVar8 = func_0x0c1c073c(iVar1,5);
  if (sRam200cecb4 == 0) {
    if (iRam200ceca8 == 0) goto LAB_0c29574a;
    func_0x0c1bbaba(uVar4,1);
    func_0x0c29cd7c(iRam200ceca8);
    if (uRam200a9fae < 8) {
      uVar10 = *(undefined4 *)((uint)uRam200a9fae * 4 + 0x2c6c972c);
    }
    else {
      uVar10 = 0x2c6c7c4e;
    }
    func_0x0c1e17d8(uVar3,uVar10);
    func_0x0c1bafd8(uVar3,9);
    func_0x0c1e17d8(uVar4,0x2c6c7d08);
    uStack_40 = func_0x0c06b470(0);
    func_0x0c0712d4(&uStack_40,0x200ceb70);
    bRam200a9fb3 = *(byte *)(iRam200ceca8 + 0xd6);
    bRam200cec88 = *(byte *)(iRam200ceca8 + 0xd7);
    bRam200a9fb4 = *(byte *)(iRam200ceca8 + 0xd8);
    bRam200cec89 = *(byte *)(iRam200ceca8 + 0xd9);
    if (uRam200ceb78 == bRam200a9fb3) {
      if (uRam200ceb74 != bRam200cec88) {
        if ((int)uRam200ceb74 <= (int)(uint)bRam200cec88) goto LAB_0c295aba;
        goto LAB_0c295aac;
      }
      func_0x0c1e17d8(uVar4,0x2c6c7d35);
      iVar2 = 4;
    }
    else {
      if (((int)uRam200ceb78 <= (int)(uint)bRam200a9fb3) ||
         ((int)(uint)bRam200a9fb4 <= (int)uRam200ceb78)) {
LAB_0c295aba:
        if ((uRam200ceb78 != bRam200a9fb4) || ((int)(uint)bRam200cec89 <= (int)uRam200ceb74)) {
          func_0x0c1e17d8(uVar4,0x2c6c7d66);
          iVar2 = 6;
          goto LAB_0c295998;
        }
      }
LAB_0c295aac:
      func_0x0c1e17d8(uVar4,0x2c6c7d96);
      iVar2 = 5;
    }
LAB_0c295998:
    uVar14 = (uint)bRam200a9fb3;
    if (((int)uRam200ceb78 < (int)uVar14) ||
       ((uRam200ceb78 == uVar14 && ((int)uRam200ceb74 < (int)(uint)bRam200cec88)))) {
LAB_0c2959d4:
      iVar15 = 0x9a;
      iVar12 = 0x47;
    }
    else {
      uVar11 = (uint)bRam200a9fb4;
      if (((int)uVar11 < (int)uRam200ceb78) ||
         ((uRam200ceb78 == uVar11 && ((int)(uint)bRam200cec89 < (int)uRam200ceb74)))) {
        if (uRam200ceb78 == uVar14) goto LAB_0c2959d4;
        iVar15 = 0x9a;
        iVar12 = 0xdf;
      }
      else {
        if ((uVar14 == 0) || (uVar11 == 0)) {
          uVar11 = 0x12;
          uVar14 = 6;
        }
        fVar19 = (float)(longlong)
                        (int)((uRam200ceb78 - uVar14) * (0x84 / (int)(uVar11 - uVar14)) + 2);
        uVar20 = func_0x0c486028(fVar19);
        uVar3 = (undefined4)uVar20;
        uVar17 = func_0x0c48f2f8(uVar3,(int)((ulonglong)in_d0 >> 0x20),0);
        uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar18 = func_0x0c48f2f8(uVar3,uVar10,0);
        uVar17 = func_0x0c4860d8((int)uVar17,uVar10,0xd2ffe6e1,0xbea04260);
        uStack_50 = (undefined4)uVar18;
        uStack_4c = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar18 = func_0x0c4860d8(uStack_50,uStack_4c,0x4cfd08d5,0x3f216ebd);
        uVar18 = func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                                 (int)((ulonglong)uVar18 >> 0x20));
        uVar17 = func_0x0c48f2f8(uVar3,uStack_4c,0);
        uVar17 = func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x48f1e159,0xbf97f617)
        ;
        uVar17 = func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                                 (int)((ulonglong)uVar18 >> 0x20));
        uVar18 = func_0x0c4860d8(uVar3,(int)((ulonglong)uVar20 >> 0x20),0x4a10c54a,0x3fff55a9);
        uVar17 = func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                                 (int)((ulonglong)uVar18 >> 0x20));
        func_0x0c485d68((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xd73c9258,0x400051f7);
        fVar9 = (float)func_0x0c4866c8();
        uVar14 = (uint)fVar19;
        if ((uVar14 & 0xffff) - 0x35 < 0x1d) {
          sVar13 = 0x86 - (short)(int)fVar9;
        }
        else {
          sVar13 = 0x85 - (short)(int)fVar9;
        }
        iVar12 = (int)(short)((short)uVar14 + 0x4e);
        iVar15 = (int)sVar13;
      }
    }
    func_0x0c1baf42(uVar4,iVar12,iVar15);
    func_0x0c2eee14(uVar5,0x200cabb4,0xcc,0);
    if (iVar2 == 5) {
      uVar3 = 0x2c6c7ce7;
    }
    else {
      uVar3 = 0x2c6c7cf7;
    }
    uVar3 = func_0x0c0645e0(uVar3);
    func_0x0c1e3e08(uVar5,uVar3);
    func_0x0c1bafe2(uVar5,1,0x1c,0x10);
    func_0x0c2eee14(uVar6,0x200ca500,0xff,0);
    if (iVar2 == 5) {
      uVar3 = func_0x0c0645fa(0x2c6c7dd8,0x2c6c7dc8,bRam200a9fb4 - uRam200ceb78);
      uVar14 = bRam200a9fb4 - uRam200ceb78;
    }
    else {
      uVar14 = (uint)bRam200a9fb3;
      if ((int)(uint)bRam200a9fb4 <= (int)uRam200ceb78) {
        uVar14 = uVar14 + 0x18;
      }
      uVar14 = uVar14 - (uRam200ceb78 & 0xffff) & 0xffff;
      uVar3 = func_0x0c0645fa(0x2c6c7dd8,0x2c6c7dc8);
    }
    func_0x0c1e4450(uVar6,uVar3,uVar14);
    func_0x0c1bc8b8(uVar6,uVar5,0xd,0,0);
    func_0x0c2eee14(uVar7,0x200cb7a4,0xe5,0);
    func_0x0c1e4450(uVar7,0x2c6bc2c8,bRam200a9fb3,bRam200cec88);
    func_0x0c1bafe2(uVar7,1,0x14,0xa4);
    func_0x0c2eee14(uVar8,0x200cb7a4,0xe5,0);
    func_0x0c1e4450(uVar8,0x2c6bc2c8,bRam200a9fb4,bRam200cec89);
  }
  else {
    func_0x0c1bba44(uVar4,1);
    func_0x0c2927fc(uVar3,0x2c6c7cb5);
    func_0x0c2eee14(uVar5,0x200cabb4,0xcc,0);
    if (sRam200cecb4 == 2) {
      uVar3 = 0x2c6c7147;
    }
    else {
      uVar3 = 0x2c6c7ce7;
    }
    uVar3 = func_0x0c0645e0(uVar3);
    func_0x0c1e3e08(uVar5,uVar3);
    func_0x0c1bafe2(uVar5,1,0x1c,0x10);
    func_0x0c2eee14(uVar6,0x200ca500,0xcc,0);
    func_0x0c1e4450(uVar6,0x2c65575d);
    func_0x0c1bafe2(uVar6,1,0x1c,0x2c);
    func_0x0c2eee14(uVar7,0x200cb7a4,0xe5,0);
    uVar3 = func_0x0c0645e0(0x2c6c7cf7);
    func_0x0c1e4450(uVar7,uVar3);
    func_0x0c1bafe2(uVar7,1,0x14,0xa4);
    func_0x0c2eee14();
    func_0x0c0645e0(0x2c6c7ce7);
    func_0x0c1e4450();
  }
  func_0x0c1bafe2(uVar8,3,0xffffffec,0xa4);
LAB_0c29574a:
  func_0x0c1f0008(iVar1);
  return;
}


