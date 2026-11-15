//  @ 0xc239b62  (thumb)

void FUN_0c239b62(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  byte *pbVar7;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar8;
  
  do {
    func_0x0c1c2784();
    *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r5;
    do {
      do {
        iVar6 = *(int *)(unaff_r4 + 8);
        if (*(char *)(unaff_r6 + 8) == '\0') {
          bVar2 = *(byte *)(unaff_r8 + 1);
          bVar1 = *unaff_r4;
          *unaff_r7 = 0;
          if (bVar2 == bVar1) {
            func_0x0c1c2f3a(iVar6,0xff277af7);
            uVar4 = 0xff;
            uVar5 = *unaff_r7;
          }
          else {
            func_0x0c1c2f3a(iVar6,0xffffffff);
            uVar4 = 0x19;
            uVar5 = *unaff_r7;
          }
          func_0x0c1c2f4a(iVar6,uVar4,uVar5);
        }
        if (*unaff_r4 != 0) {
          func_0x0c1bc8b8(iVar6,*(undefined4 *)(*(int *)(unaff_r4 + *(int *)(unaff_r6 + 0xc)) + 8),
                          0xd,0);
        }
        func_0x0c1b916c(iVar6,0x27d1);
        func_0x0c1bc880(iVar6);
        if ((short)((*(short *)(iVar6 + 0x1a) + 1) - *(short *)(iVar6 + 0x16)) < 0x85) {
          func_0x0c1b916c(iVar6,0x78);
        }
        unaff_r4 = *(byte **)(unaff_r4 + *(int *)(unaff_r6 + 0xc) + 4);
        unaff_r7[1] = unaff_r7[1] + 1;
        if ((int)(uint)*(ushort *)(unaff_r8 + 0xc) <= (int)*(short *)(unaff_r7 + 1)) {
          while (unaff_r4 != (byte *)0x0) {
            pbVar7 = *(byte **)(unaff_r4 + *(int *)(unaff_r6 + 0xc) + 4);
            func_0x0c1d7ece();
            func_0x0c1c2784(*(undefined4 *)(unaff_r4 + 8));
            func_0x0c1d8498(unaff_r4);
            unaff_r4 = pbVar7;
          }
          func_0x0c1c2efa();
          return;
        }
        if (unaff_r4 == (byte *)0x0) {
          unaff_r4 = (byte *)func_0x0c1d7e94();
          uVar4 = 0;
          *unaff_r4 = (byte)unaff_r7[1];
          unaff_r4[4] = 0;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
          iVar6 = func_0x0c1bf09c();
          func_0x0c1baf58(iVar6,0x148,0x27d1);
          func_0x0c1c309a(iVar6,0x18,0);
          func_0x0c1c2f3a(iVar6,0xff222222,0);
          func_0x0c1c2f9a(iVar6,0xff222222,0);
          func_0x0c1bbaba(iVar6,0x10);
          *(int *)(iVar6 + 0x10) = unaff_r6;
          func_0x0c1c1158(iVar6,&UNK_0c2be021,7,unaff_r4);
          if (*unaff_r4 == 0) {
            uVar4 = 4;
            uVar5 = uRam200cbe0c;
          }
          else {
            uVar5 = *(undefined4 *)(*(int *)(unaff_r4 + *(int *)(unaff_r6 + 0xc)) + 8);
          }
          func_0x0c1bc8b8(iVar6,uVar5,0xd,uVar4);
          *(int *)(unaff_r4 + 8) = iVar6;
          uVar4 = func_0x0c3c83e0(iVar6);
          func_0x0c1baf58(uVar4,0x40);
          func_0x0c1bafe2(uVar4,7,0);
          *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
          uVar4 = func_0x0c1bf09c(*(undefined4 *)(unaff_r4 + 8));
          func_0x0c1bafe2(uVar4,7,0x50,0);
          func_0x0c1baf58(uVar4,0xe2,0x27d1);
          func_0x0c1f0074(uVar4,0);
          func_0x0c1bbaba(uVar4,2);
          func_0x0c1bbaba(uVar4,0x10);
          func_0x0c1c2f4a(uVar4,0);
          func_0x0c1c2faa(uVar4,0);
          *(undefined4 *)(unaff_r4 + 0x10) = uVar4;
          uVar4 = func_0x0c1debbc(uVar4);
          func_0x0c1bafe2(uVar4,1,0);
          func_0x0c1baf58(uVar4,0xb8,0x27d1);
          uVar5 = func_0x0c2f3b20(0x200c90c0);
          func_0x0c1c305a(uVar4,uVar5,0);
          func_0x0c1c2f3a(uVar4,0xff222222,0);
          func_0x0c1c2f9a(uVar4,0xff222222,0);
          func_0x0c1c303a(uVar4,0xffffffff,0);
          func_0x0c1c308a(uVar4,1,0);
          unaff_r4[0x18] = 0;
          unaff_r4[0x19] = 0;
          unaff_r4[0x1a] = 0;
          unaff_r4[0x1b] = 0;
          unaff_r4[0x1c] = 0;
          unaff_r4[0x1d] = 0;
          unaff_r4[0x1e] = 0;
          unaff_r4[0x1f] = 0;
          *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
        }
        switch(*(undefined1 *)(*(int *)(unaff_r8 + 0x10) + (uint)*unaff_r4 * 0x188)) {
        case 1:
          iVar6 = 0x2c6a59fb;
          break;
        default:
          goto LAB_0c2399aa;
        case 3:
          iVar6 = 0x2c6a5a29;
          break;
        case 5:
        case 6:
          iVar6 = 0x2c6a5a54;
          break;
        case 7:
          iVar6 = 0x2c6a5a74;
        }
        if (*(int *)(unaff_r4 + 4) != iVar6) {
          func_0x0c3c83fc(*(undefined4 *)(unaff_r4 + 0xc),iVar6);
          *(int *)(unaff_r4 + 4) = iVar6;
        }
LAB_0c2399aa:
        iVar6 = *(int *)(unaff_r4 + 0x14);
        if (iVar6 != 0) {
          iVar8 = (uint)*unaff_r4 * 0x188 + *(int *)(unaff_r8 + 0x10) + 0x41;
          iVar3 = func_0x0c434c78(iVar8,*(undefined4 *)(iVar6 + 0x24));
          if (iVar3 != 0) {
            func_0x0c1e3e08(iVar6,iVar8);
            func_0x0c1e44d8(iVar6,0);
            func_0x0c1b916c(iVar6,0x27d1);
            func_0x0c1bc880(iVar6);
            if (0x90 < (short)((*(short *)(iVar6 + 0x1a) + 1) - *(short *)(iVar6 + 0x16))) {
              func_0x0c1b916c(iVar6,0x90);
              func_0x0c1e44d8(iVar6,1);
            }
            if (*(int *)(unaff_r4 + 0x18) != 0) {
              func_0x0c1bc8b8(*(int *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x14),0xd);
            }
          }
        }
        if (*(char *)(unaff_r6 + 8) == '\x01') {
          iVar6 = *(int *)(unaff_r8 + 0x10) + (uint)*unaff_r4 * 0x188;
          switch(*(undefined1 *)(*(int *)(unaff_r8 + 0x10) + (uint)*unaff_r4 * 0x188)) {
          case 1:
          case 5:
          case 6:
            if ((*(char *)(iVar6 + 0x88) == '\0') || (*(char *)(iVar6 + 0x82) == '\0')) {
code_r0x0c239a56:
              uVar4 = 0x2c6a5aa4;
              goto code_r0x0c239a58;
            }
            iVar6 = FUN_0c2367c0(iVar6 + 200,iVar6 + 0x88);
            break;
          default:
            func_0x0c06b0e8(3,0x2c6a5ab1,0x2c68b399,0x2c6a81fd);
LAB_0c239c06:
            iVar6 = 0;
            break;
          case 3:
            if (*(char *)(iVar6 + 0x83) == '\0') goto code_r0x0c239a56;
            iVar6 = iVar6 + 0x83;
            break;
          case 7:
            if (*(char *)(iVar6 + 0x82) == '\x01') {
              uVar4 = 0x2c6a4d54;
            }
            else {
              if (*(char *)(iVar6 + 0x82) != '\x02') goto LAB_0c239c06;
              uVar4 = 0x2c6a4d6a;
            }
code_r0x0c239a58:
            iVar6 = func_0x0c0645e0(uVar4);
          }
          if ((*(int *)(unaff_r4 + 0x18) == 0) && (iVar6 != 0)) {
            uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
            *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x14);
            uVar4 = func_0x0c1debbc(uVar4);
            func_0x0c1bc8b8(uVar4,*unaff_r7,0xd,0);
            func_0x0c1baf58(uVar4,0xb8,0x27d1);
            uVar5 = func_0x0c2f3b20(0x200ca520);
            func_0x0c1c305a(uVar4,uVar5,0);
            func_0x0c1c2f3a(uVar4,0xff222222,0);
            func_0x0c1c2f9a(uVar4,0xff222222,0);
            func_0x0c1c303a(uVar4,0xffaaaaaa,0);
            func_0x0c1c308a(uVar4,1,0);
            *(undefined4 *)(unaff_r4 + 0x18) = uVar4;
          }
          if (*(int *)(unaff_r4 + 0x18) != 0) {
            if (iVar6 == 0) {
              func_0x0c1c2784();
              unaff_r4[0x18] = 0;
              unaff_r4[0x19] = 0;
              unaff_r4[0x1a] = 0;
              unaff_r4[0x1b] = 0;
            }
            else {
              iVar3 = func_0x0c434c78(iVar6,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x24));
              if (iVar3 != 0) {
                func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x18),iVar6);
                func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x18),0);
                func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x18),0xb8,0x27d1);
                func_0x0c1bc880(*(undefined4 *)(unaff_r4 + 0x18));
                iVar6 = *(int *)(unaff_r4 + 0x18);
                if (0x4a < (short)((*(short *)(iVar6 + 0x1a) + 1) - *(short *)(iVar6 + 0x16))) {
                  func_0x0c1baf58(iVar6,0xb8,0x4a);
                  func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x18),1);
                }
              }
            }
          }
        }
      } while (*(char *)(unaff_r6 + 8) != '\0');
      *(undefined1 *)(unaff_r6 + 10) = 0;
      unaff_r5 = 0;
    } while (*(int *)(unaff_r4 + 0x1c) == 0);
  } while( true );
}


