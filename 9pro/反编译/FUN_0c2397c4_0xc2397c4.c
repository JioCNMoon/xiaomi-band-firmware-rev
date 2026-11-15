//  @ 0xc2397c4  (thumb)

void FUN_0c2397c4(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  
  iVar10 = *(int *)(param_1 + 0x10);
  bVar1 = *(char *)(iVar10 + 8) != '\0';
  if (bVar1) {
    uVar3 = 3;
  }
  else {
    uVar3 = 2;
  }
  FUN_0c23692c(uVar3,bVar1);
  pbVar8 = *(byte **)(iVar10 + 0x10);
  sVar7 = 0;
  do {
    if ((int)(uint)uRam200cb694 <= (int)sVar7) {
      while (pbVar8 != (byte *)0x0) {
        pbVar9 = *(byte **)(pbVar8 + *(int *)(iVar10 + 0xc) + 4);
        func_0x0c1d7ece(iVar10 + 0xc,pbVar8);
        func_0x0c1c2784(*(undefined4 *)(pbVar8 + 8));
        func_0x0c1d8498(pbVar8);
        pbVar8 = pbVar9;
      }
      func_0x0c1c2efa(param_1,100,0);
      return;
    }
    if (pbVar8 == (byte *)0x0) {
      pbVar8 = (byte *)func_0x0c1d7e94(iVar10 + 0xc);
      uVar3 = 0;
      *pbVar8 = (byte)sVar7;
      pbVar8[4] = 0;
      pbVar8[5] = 0;
      pbVar8[6] = 0;
      pbVar8[7] = 0;
      iVar4 = func_0x0c1bf09c(param_1);
      func_0x0c1baf58(iVar4,0x148,0x27d1);
      func_0x0c1c309a(iVar4,0x18,0);
      func_0x0c1c2f3a(iVar4,0xff222222,0);
      func_0x0c1c2f9a(iVar4,0xff222222,0);
      func_0x0c1bbaba(iVar4,0x10);
      *(int *)(iVar4 + 0x10) = iVar10;
      func_0x0c1c1158(iVar4,&UNK_0c2be021,7,pbVar8);
      if (*pbVar8 == 0) {
        uVar12 = 0x14;
        uVar3 = 4;
        uVar5 = uRam200cbe0c;
      }
      else {
        uVar12 = 8;
        uVar5 = *(undefined4 *)(*(int *)(pbVar8 + *(int *)(iVar10 + 0xc)) + 8);
      }
      func_0x0c1bc8b8(iVar4,uVar5,0xd,uVar3,uVar12);
      *(int *)(pbVar8 + 8) = iVar4;
      uVar3 = func_0x0c3c83e0(iVar4);
      func_0x0c1baf58(uVar3,0x40);
      func_0x0c1bafe2(uVar3,7,0);
      *(undefined4 *)(pbVar8 + 0xc) = uVar3;
      uVar3 = func_0x0c1bf09c(*(undefined4 *)(pbVar8 + 8));
      func_0x0c1bafe2(uVar3,7,0x50,0);
      func_0x0c1baf58(uVar3,0xe2,0x27d1);
      func_0x0c1f0074(uVar3,0);
      func_0x0c1bbaba(uVar3,2);
      func_0x0c1bbaba(uVar3,0x10);
      func_0x0c1c2f4a(uVar3,0);
      func_0x0c1c2faa(uVar3,0);
      *(undefined4 *)(pbVar8 + 0x10) = uVar3;
      uVar3 = func_0x0c1debbc(uVar3);
      func_0x0c1bafe2(uVar3,1,0);
      func_0x0c1baf58(uVar3,0xb8,0x27d1);
      uVar5 = func_0x0c2f3b20(0x200c90c0);
      func_0x0c1c305a(uVar3,uVar5,0);
      func_0x0c1c2f3a(uVar3,0xff222222,0);
      func_0x0c1c2f9a(uVar3,0xff222222,0);
      func_0x0c1c303a(uVar3,0xffffffff,0);
      func_0x0c1c308a(uVar3,1,0);
      pbVar8[0x18] = 0;
      pbVar8[0x19] = 0;
      pbVar8[0x1a] = 0;
      pbVar8[0x1b] = 0;
      pbVar8[0x1c] = 0;
      pbVar8[0x1d] = 0;
      pbVar8[0x1e] = 0;
      pbVar8[0x1f] = 0;
      *(undefined4 *)(pbVar8 + 0x14) = uVar3;
    }
    switch(*(undefined1 *)(iRam200cb698 + (uint)*pbVar8 * 0x188)) {
    case 1:
      iVar4 = 0x2c6a59fb;
      break;
    default:
      goto LAB_0c2399aa;
    case 3:
      iVar4 = 0x2c6a5a29;
      break;
    case 5:
    case 6:
      iVar4 = 0x2c6a5a54;
      break;
    case 7:
      iVar4 = 0x2c6a5a74;
    }
    if (*(int *)(pbVar8 + 4) != iVar4) {
      func_0x0c3c83fc(*(undefined4 *)(pbVar8 + 0xc),iVar4);
      *(int *)(pbVar8 + 4) = iVar4;
    }
LAB_0c2399aa:
    iVar4 = *(int *)(pbVar8 + 0x14);
    if (iVar4 != 0) {
      iVar11 = (uint)*pbVar8 * 0x188 + iRam200cb698 + 0x41;
      iVar6 = func_0x0c434c78(iVar11,*(undefined4 *)(iVar4 + 0x24));
      if (iVar6 != 0) {
        func_0x0c1e3e08(iVar4,iVar11);
        func_0x0c1e44d8(iVar4,0);
        func_0x0c1b916c(iVar4,0x27d1);
        func_0x0c1bc880(iVar4);
        if (0x90 < (short)((*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16))) {
          func_0x0c1b916c(iVar4,0x90);
          func_0x0c1e44d8(iVar4,1);
        }
        if (*(int *)(pbVar8 + 0x18) != 0) {
          func_0x0c1bc8b8(*(int *)(pbVar8 + 0x18),*(undefined4 *)(pbVar8 + 0x14),0xd,0,0);
        }
      }
    }
    if (*(char *)(iVar10 + 8) == '\x01') {
      iVar4 = iRam200cb698 + (uint)*pbVar8 * 0x188;
      uVar2 = *(undefined1 *)(iRam200cb698 + (uint)*pbVar8 * 0x188);
      switch(uVar2) {
      case 1:
      case 5:
      case 6:
        if ((*(char *)(iVar4 + 0x88) == '\0') || (*(char *)(iVar4 + 0x82) == '\0')) {
code_r0x0c239a56:
          uVar3 = 0x2c6a5aa4;
          goto code_r0x0c239a58;
        }
        iVar4 = FUN_0c2367c0(iVar4 + 200,iVar4 + 0x88);
        break;
      default:
        func_0x0c06b0e8(3,0x2c6a5ab1,0x2c68b399,0x2c6a81fd,uVar2);
LAB_0c239c06:
        iVar4 = 0;
        break;
      case 3:
        if (*(char *)(iVar4 + 0x83) == '\0') goto code_r0x0c239a56;
        iVar4 = iVar4 + 0x83;
        break;
      case 7:
        if (*(char *)(iVar4 + 0x82) == '\x01') {
          uVar3 = 0x2c6a4d54;
        }
        else {
          if (*(char *)(iVar4 + 0x82) != '\x02') goto LAB_0c239c06;
          uVar3 = 0x2c6a4d6a;
        }
code_r0x0c239a58:
        iVar4 = func_0x0c0645e0(uVar3);
      }
      if ((*(int *)(pbVar8 + 0x18) == 0) && (iVar4 != 0)) {
        uVar5 = *(undefined4 *)(pbVar8 + 0x14);
        uVar3 = func_0x0c1debbc(*(undefined4 *)(pbVar8 + 0x10));
        func_0x0c1bc8b8(uVar3,uVar5,0xd,0,0);
        func_0x0c1baf58(uVar3,0xb8,0x27d1);
        uVar5 = func_0x0c2f3b20(0x200ca520);
        func_0x0c1c305a(uVar3,uVar5,0);
        func_0x0c1c2f3a(uVar3,0xff222222,0);
        func_0x0c1c2f9a(uVar3,0xff222222,0);
        func_0x0c1c303a(uVar3,0xffaaaaaa,0);
        func_0x0c1c308a(uVar3,1,0);
        *(undefined4 *)(pbVar8 + 0x18) = uVar3;
      }
      if (*(int *)(pbVar8 + 0x18) != 0) {
        if (iVar4 == 0) {
          func_0x0c1c2784();
          pbVar8[0x18] = 0;
          pbVar8[0x19] = 0;
          pbVar8[0x1a] = 0;
          pbVar8[0x1b] = 0;
        }
        else {
          iVar6 = func_0x0c434c78(iVar4,*(undefined4 *)(*(int *)(pbVar8 + 0x18) + 0x24));
          if (iVar6 != 0) {
            func_0x0c1e3e08(*(undefined4 *)(pbVar8 + 0x18),iVar4);
            func_0x0c1e44d8(*(undefined4 *)(pbVar8 + 0x18),0);
            func_0x0c1baf58(*(undefined4 *)(pbVar8 + 0x18),0xb8,0x27d1);
            func_0x0c1bc880(*(undefined4 *)(pbVar8 + 0x18));
            iVar4 = *(int *)(pbVar8 + 0x18);
            if (0x4a < (short)((*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16))) {
              func_0x0c1baf58(iVar4,0xb8,0x4a);
              func_0x0c1e44d8(*(undefined4 *)(pbVar8 + 0x18),1);
            }
          }
        }
      }
    }
    if ((*(char *)(iVar10 + 8) == '\0') &&
       (*(undefined1 *)(iVar10 + 10) = 0, *(int *)(pbVar8 + 0x1c) != 0)) {
      func_0x0c1c2784();
      pbVar8[0x1c] = 0;
      pbVar8[0x1d] = 0;
      pbVar8[0x1e] = 0;
      pbVar8[0x1f] = 0;
    }
    iVar4 = *(int *)(pbVar8 + 8);
    if (*(char *)(iVar10 + 8) == '\0') {
      if (bRam200cb689 == *pbVar8) {
        func_0x0c1c2f3a(iVar4,0xff277af7);
        uVar3 = 0xff;
      }
      else {
        func_0x0c1c2f3a(iVar4,0xffffffff);
        uVar3 = 0x19;
      }
      func_0x0c1c2f4a(iVar4,uVar3,0);
    }
    if (*pbVar8 != 0) {
      func_0x0c1bc8b8(iVar4,*(undefined4 *)(*(int *)(pbVar8 + *(int *)(iVar10 + 0xc)) + 8),0xd,0,8);
    }
    func_0x0c1b916c(iVar4,0x27d1);
    func_0x0c1bc880(iVar4);
    if ((short)((*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16)) < 0x85) {
      func_0x0c1b916c(iVar4,0x78);
    }
    pbVar8 = *(byte **)(pbVar8 + *(int *)(iVar10 + 0xc) + 4);
    sVar7 = sVar7 + 1;
  } while( true );
}


