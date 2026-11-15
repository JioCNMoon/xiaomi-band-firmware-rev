//  @ 0xc239984  (thumb)

void FUN_0c239984(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *unaff_r4;
  int unaff_r5;
  int iVar7;
  byte *pbVar8;
  int unaff_r6;
  undefined4 *puVar9;
  int unaff_r8;
  undefined4 unaff_r11;
  int iVar10;
  uint uStack00000000;
  
  *(int *)(unaff_r4 + 0x54) = unaff_r5;
  puVar9 = (undefined4 *)((int)unaff_r4 * 2);
LAB_0c239988:
  uStack00000000 = 8;
  uVar3 = *(undefined4 *)(*(int *)(unaff_r4 + *(int *)(unaff_r6 + 0xc)) + 8);
  do {
    func_0x0c1bc8b8(unaff_r5,uVar3,0xd,unaff_r11);
    *(int *)(unaff_r4 + 8) = unaff_r5;
    uVar3 = func_0x0c3c83e0(unaff_r5);
    func_0x0c1baf58(uVar3,0x40);
    func_0x0c1bafe2(uVar3,7,0);
    *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
    uVar3 = func_0x0c1bf09c(*(undefined4 *)(unaff_r4 + 8));
    func_0x0c1bafe2(uVar3,7,0x50,0);
    func_0x0c1baf58(uVar3,0xe2,0x27d1);
    func_0x0c1f0074(uVar3,0);
    func_0x0c1bbaba(uVar3,2);
    func_0x0c1bbaba(uVar3,0x10);
    func_0x0c1c2f4a(uVar3,0);
    func_0x0c1c2faa(uVar3,0);
    *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
    uVar3 = func_0x0c1debbc(uVar3);
    func_0x0c1bafe2(uVar3,1,0);
    func_0x0c1baf58(uVar3,0xb8,0x27d1);
    uVar4 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(uVar3,uVar4,0);
    func_0x0c1c2f3a(uVar3,0xff222222,0);
    func_0x0c1c2f9a(uVar3,0xff222222,0);
    func_0x0c1c303a(uVar3,0xffffffff,0);
    func_0x0c1c308a(uVar3,1,0);
    unaff_r4[0x18] = 0;
    unaff_r4[0x19] = 0;
    unaff_r4[0x1a] = 0;
    unaff_r4[0x1b] = 0;
    unaff_r4[0x1c] = 0;
    unaff_r4[0x1d] = 0;
    unaff_r4[0x1e] = 0;
    unaff_r4[0x1f] = 0;
    *(undefined4 *)(unaff_r4 + 0x14) = uVar3;
    do {
      switch(*(undefined1 *)(*(int *)(unaff_r8 + 0x10) + (uint)*unaff_r4 * 0x188)) {
      case 1:
        iVar7 = 0x2c6a59fb;
        break;
      default:
        goto LAB_0c2399aa;
      case 3:
        iVar7 = 0x2c6a5a29;
        break;
      case 5:
      case 6:
        iVar7 = 0x2c6a5a54;
        break;
      case 7:
        iVar7 = 0x2c6a5a74;
      }
      if (*(int *)(unaff_r4 + 4) != iVar7) {
        func_0x0c3c83fc(*(undefined4 *)(unaff_r4 + 0xc),iVar7);
        *(int *)(unaff_r4 + 4) = iVar7;
      }
LAB_0c2399aa:
      iVar7 = *(int *)(unaff_r4 + 0x14);
      if (iVar7 != 0) {
        iVar10 = (uint)*unaff_r4 * 0x188 + *(int *)(unaff_r8 + 0x10) + 0x41;
        iVar5 = func_0x0c434c78(iVar10,*(undefined4 *)(iVar7 + 0x24));
        if (iVar5 != 0) {
          func_0x0c1e3e08(iVar7,iVar10);
          func_0x0c1e44d8(iVar7,0);
          func_0x0c1b916c(iVar7,0x27d1);
          func_0x0c1bc880(iVar7);
          if (0x90 < (short)((*(short *)(iVar7 + 0x1a) + 1) - *(short *)(iVar7 + 0x16))) {
            func_0x0c1b916c(iVar7,0x90);
            func_0x0c1e44d8(iVar7,1);
          }
          if (*(int *)(unaff_r4 + 0x18) != 0) {
            uStack00000000 = 0;
            func_0x0c1bc8b8(*(int *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x14),0xd);
          }
        }
      }
      if (*(char *)(unaff_r6 + 8) == '\x01') {
        iVar7 = *(int *)(unaff_r8 + 0x10) + (uint)*unaff_r4 * 0x188;
        uVar6 = (uint)*(byte *)(*(int *)(unaff_r8 + 0x10) + (uint)*unaff_r4 * 0x188);
        switch(uVar6) {
        case 1:
        case 5:
        case 6:
          if ((*(char *)(iVar7 + 0x88) == '\0') || (*(char *)(iVar7 + 0x82) == '\0')) {
code_r0x0c239a56:
            uVar3 = 0x2c6a5aa4;
            goto code_r0x0c239a58;
          }
          iVar7 = FUN_0c2367c0(iVar7 + 200,iVar7 + 0x88);
          break;
        default:
          uStack00000000 = uVar6;
          func_0x0c06b0e8(3,0x2c6a5ab1,0x2c68b399,0x2c6a81fd);
LAB_0c239c06:
          iVar7 = 0;
          break;
        case 3:
          if (*(char *)(iVar7 + 0x83) == '\0') goto code_r0x0c239a56;
          iVar7 = iVar7 + 0x83;
          break;
        case 7:
          if (*(char *)(iVar7 + 0x82) == '\x01') {
            uVar3 = 0x2c6a4d54;
          }
          else {
            if (*(char *)(iVar7 + 0x82) != '\x02') goto LAB_0c239c06;
            uVar3 = 0x2c6a4d6a;
          }
code_r0x0c239a58:
          iVar7 = func_0x0c0645e0(uVar3);
        }
        uVar6 = *(uint *)(unaff_r4 + 0x18);
        if ((uVar6 == 0) && (iVar7 != 0)) {
          uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
          *puVar9 = *(undefined4 *)(unaff_r4 + 0x14);
          uVar3 = func_0x0c1debbc(uVar3);
          uStack00000000 = uVar6;
          func_0x0c1bc8b8(uVar3,*puVar9,0xd,0);
          func_0x0c1baf58(uVar3,0xb8,0x27d1);
          uVar4 = func_0x0c2f3b20(0x200ca520);
          func_0x0c1c305a(uVar3,uVar4,0);
          func_0x0c1c2f3a(uVar3,0xff222222,0);
          func_0x0c1c2f9a(uVar3,0xff222222,0);
          func_0x0c1c303a(uVar3,0xffaaaaaa,0);
          func_0x0c1c308a(uVar3,1,0);
          *(undefined4 *)(unaff_r4 + 0x18) = uVar3;
        }
        if (*(int *)(unaff_r4 + 0x18) != 0) {
          if (iVar7 == 0) {
            func_0x0c1c2784();
            unaff_r4[0x18] = 0;
            unaff_r4[0x19] = 0;
            unaff_r4[0x1a] = 0;
            unaff_r4[0x1b] = 0;
          }
          else {
            iVar5 = func_0x0c434c78(iVar7,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x24));
            if (iVar5 != 0) {
              func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x18),iVar7);
              func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x18),0);
              func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x18),0xb8,0x27d1);
              func_0x0c1bc880(*(undefined4 *)(unaff_r4 + 0x18));
              iVar7 = *(int *)(unaff_r4 + 0x18);
              if (0x4a < (short)((*(short *)(iVar7 + 0x1a) + 1) - *(short *)(iVar7 + 0x16))) {
                func_0x0c1baf58(iVar7,0xb8,0x4a);
                func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x18),1);
              }
            }
          }
        }
      }
      if ((*(char *)(unaff_r6 + 8) == '\0') &&
         (*(undefined1 *)(unaff_r6 + 10) = 0, *(int *)(unaff_r4 + 0x1c) != 0)) {
        func_0x0c1c2784();
        unaff_r4[0x1c] = 0;
        unaff_r4[0x1d] = 0;
        unaff_r4[0x1e] = 0;
        unaff_r4[0x1f] = 0;
      }
      iVar7 = *(int *)(unaff_r4 + 8);
      if (*(char *)(unaff_r6 + 8) == '\0') {
        bVar2 = *(byte *)(unaff_r8 + 1);
        bVar1 = *unaff_r4;
        *puVar9 = 0;
        if (bVar2 == bVar1) {
          func_0x0c1c2f3a(iVar7,0xff277af7);
          uVar3 = 0xff;
          uVar4 = *puVar9;
        }
        else {
          func_0x0c1c2f3a(iVar7,0xffffffff);
          uVar3 = 0x19;
          uVar4 = *puVar9;
        }
        func_0x0c1c2f4a(iVar7,uVar3,uVar4);
      }
      if (*unaff_r4 != 0) {
        uStack00000000 = 8;
        func_0x0c1bc8b8(iVar7,*(undefined4 *)(*(int *)(unaff_r4 + *(int *)(unaff_r6 + 0xc)) + 8),0xd
                        ,0);
      }
      func_0x0c1b916c(iVar7,0x27d1);
      func_0x0c1bc880(iVar7);
      if ((short)((*(short *)(iVar7 + 0x1a) + 1) - *(short *)(iVar7 + 0x16)) < 0x85) {
        func_0x0c1b916c(iVar7,0x78);
      }
      unaff_r4 = *(byte **)(unaff_r4 + *(int *)(unaff_r6 + 0xc) + 4);
      puVar9[1] = puVar9[1] + 1;
      if ((int)(uint)*(ushort *)(unaff_r8 + 0xc) <= (int)*(short *)(puVar9 + 1)) {
        while (unaff_r4 != (byte *)0x0) {
          pbVar8 = *(byte **)(unaff_r4 + *(int *)(unaff_r6 + 0xc) + 4);
          func_0x0c1d7ece();
          func_0x0c1c2784(*(undefined4 *)(unaff_r4 + 8));
          func_0x0c1d8498(unaff_r4);
          unaff_r4 = pbVar8;
        }
        func_0x0c1c2efa();
        return;
      }
    } while (unaff_r4 != (byte *)0x0);
    unaff_r4 = (byte *)func_0x0c1d7e94();
    unaff_r11 = 0;
    *unaff_r4 = (byte)puVar9[1];
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
    unaff_r5 = func_0x0c1bf09c();
    func_0x0c1baf58(unaff_r5,0x148,0x27d1);
    func_0x0c1c309a(unaff_r5,0x18,0);
    func_0x0c1c2f3a(unaff_r5,0xff222222,0);
    func_0x0c1c2f9a(unaff_r5,0xff222222,0);
    func_0x0c1bbaba(unaff_r5,0x10);
    *(int *)(unaff_r5 + 0x10) = unaff_r6;
    func_0x0c1c1158(unaff_r5,&UNK_0c2be021,7,unaff_r4);
    if (*unaff_r4 != 0) goto LAB_0c239988;
    uStack00000000 = 0x14;
    unaff_r11 = 4;
    uVar3 = uRam200cbe0c;
  } while( true );
}


