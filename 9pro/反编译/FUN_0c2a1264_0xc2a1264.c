// FUN_0c2a1264 @ 0xc2a1264  (thumb)

void FUN_0c2a1264(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uStack_3c;
  int iStack_2c;
  
  if (*piRam200b9684 != 0) {
    iRam200cef58 = *piRam200b9684;
    iVar5 = FUN_0c29b62c();
    FUN_0c0669b4(0x200cefa8,0x2c6cd0d5);
    uVar6 = FUN_0c1deba0(param_2);
    uVar7 = FUN_0c29b200(*(undefined2 *)(iRam200cef58 + 200));
    ingore_call_or_msg(uVar6,uVar7);
    FUN_0c1bafe2(uVar6,9,0);
    uVar6 = FUN_0c0645e0(0x2c6c6554);
    iVar8 = FUN_0c4340b0(param_2,uVar6,1,0);
    if (iVar8 != 0) {
      iVar9 = FUN_0c1c073c(iVar8,0xffffffff);
      if (iVar9 != 0) {
        FUN_0c1c303a(iVar9,0xffffffff,0);
      }
      FUN_0c1c2f4a(iVar8,0);
      quickapp_proxy_init(iVar8);
      iVar8 = FUN_0c1cfdf4(param_2);
      FUN_0c1c30aa(iVar8,0);
      if (iVar8 != 0) {
        FUN_0c1baf58(iVar8,0x150,0x198);
        FUN_0c1bafe2(iVar8,2,0,0x48);
        FUN_0c1c2f4a(iVar8,0);
        FUN_0c1c2faa(iVar8,0);
        FUN_0c1f0074(iVar8,0);
        nuttx_audio_decode_open(iVar8,0xe);
        FUN_0c1bea14(iVar8,0xc);
        render_categories_list_item(iVar8,0);
        FUN_0c1bbaba(iVar8,0x20);
        compass_test(iVar8,1);
        uVar1 = *(ushort *)(iRam200cef58 + 0x17c);
        FUN_0c06b0e8(6,0x2c6ce064,0x2c6cd062,0x2c6ceeec,(uint)uVar1);
        iVar9 = FUN_0c2e6c74();
        for (iStack_2c = 0; (iStack_2c < (int)(uint)uVar1 && (iStack_2c != 0x19));
            iStack_2c = iStack_2c + 1) {
          iVar10 = FUN_0c1d8e0c(iVar8);
          if (iVar10 == 0) {
            return;
          }
          FUN_0c1baf58(iVar10,0x14f,0x30);
          FUN_0c1ba638(iVar10);
          FUN_0c1c309a(iVar10,0);
          uVar6 = async_cb();
          FUN_0c1c2f3a(iVar10,uVar6,0);
          FUN_0c1c2f4a(iVar10,0);
          FUN_0c1f0074(iVar10,0);
          iVar11 = FUN_0c1deba0(iVar10);
          if (iVar11 == 0) {
            return;
          }
          iVar15 = iStack_2c * 0x18 + 0x17e;
          uVar6 = FUN_0c29b3c8(*(undefined2 *)(iRam200cef58 + iVar15));
          ingore_call_or_msg(iVar11,uVar6);
          FUN_0c1bafe2(iVar11,7,9,0);
          iVar12 = FUN_0c1debbc(iVar10);
          if (iVar12 == 0) {
            return;
          }
          FUN_0c433b20();
          FUN_0c1bafe2(iVar12,7,0x39,0);
          if (iStack_2c == 0) {
            uVar6 = 0x2c6c7bbe;
LAB_0c2a1472:
            uVar6 = FUN_0c0645e0(uVar6);
          }
          else {
            if (iStack_2c == 1) {
              uVar6 = 0x2c6ce07d;
              goto LAB_0c2a1472;
            }
            uVar6 = FUN_0c29297c((uint)(iVar5 + iStack_2c) % 7);
          }
          check_support_language(iVar12,0x2c64bb12,uVar6);
          iVar13 = FUN_0c1bb09c(iVar12);
          if (0xb3 < iVar13) {
            get_connect_state(iVar12,3);
            FUN_0c1b913a(iVar12,0xb4);
          }
          iVar13 = FUN_0c1debbc(iVar10);
          if (iVar13 == 0) {
            return;
          }
          FUN_0c433b20();
          if (cRam200c9008 == '\x11') {
            uStack_3c = FUN_0c46af78();
            uVar6 = FUN_0c46af66((int)*(short *)(iRam200cef58 + iVar15 + 4),
                                 (int)*(short *)(iRam200cef58 + iVar15 + 6));
          }
          else {
            uStack_3c = FUN_0c46af66((int)*(short *)(iRam200cef58 + iVar15 + 4),
                                     (int)*(short *)(iRam200cef58 + iVar15 + 6));
            uVar6 = FUN_0c46af78((int)*(short *)(iRam200cef58 + iVar15 + 4),
                                 (int)*(short *)(iRam200cef58 + iVar15 + 6));
          }
          check_support_language(iVar13,0x2c6ce08a,uStack_3c,0x200cefa8,uVar6,0x200cefa8);
          sVar2 = FUN_0c1bb09c(iVar13);
          FUN_0c1bafe2(iVar13,7,(int)(short)(0x140 - sVar2),0);
          if (iVar9 != 0) {
            FUN_0c1c30aa(iVar12,1,0);
            FUN_0c1bafe2(iVar11,7,0x116,0);
            watch_sport_swim_outdoor(iVar12,iVar11,0x11,0xfffffffe,0);
            sVar2 = FUN_0c1bb09c(iVar13);
            watch_sport_swim_outdoor(iVar13,iVar11,8,(int)(short)(sVar2 + -0x141),0);
          }
          if (cRam200c9008 == '\t') {
            FUN_0c1c30aa(iVar13,1);
            uVar6 = FUN_0c46af66((int)*(short *)(iRam200cef58 + iVar15 + 4),
                                 (int)*(short *)(iRam200cef58 + iVar15 + 6));
            check_support_language(iVar13,0x2c6ce08f,uVar6,0x200cefa8);
            uVar6 = FUN_0c1debbc(iVar10);
            FUN_0c2eee14(uVar6,0x200c9c9c,0xff,0);
            check_support_language(uVar6,0x2c64bb12,0x2c65f041);
            uVar7 = FUN_0c1debbc(iVar10);
            FUN_0c1c30aa(uVar7,1,0);
            FUN_0c2eee14(uVar7,0x200c9c9c,0xff,0);
            uVar14 = FUN_0c46af78((int)*(short *)(iRam200cef58 + iVar15 + 4),
                                  (int)*(short *)(iRam200cef58 + iVar15 + 6));
            check_support_language(uVar7,0x2c6ce08f,uVar14,0x200cefa8);
            sVar2 = FUN_0c1bb09c(uVar6);
            sVar3 = FUN_0c1bb09c(uVar7);
            sVar4 = FUN_0c1bb09c(iVar13);
            watch_sport_swim_outdoor(iVar13,iVar11,8,(int)(short)(sVar4 + sVar2 + sVar3 + -0x141),0)
            ;
            watch_sport_swim_outdoor(uVar6,iVar13,0x11,0,0);
            watch_sport_swim_outdoor(uVar7,uVar6,0x11,0,0);
          }
          else {
            FUN_0c1c30aa(iVar13,0);
          }
        }
        uVar6 = FUN_0c1bf09c();
        FUN_0c1ba638();
        FUN_0c1b916c(uVar6,0x30);
      }
    }
  }
  return;
}


