//  @ 0xc2164fc  (thumb)

void FUN_0c2164fc(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (iRam200ba2a0 == 0) {
    uVar7 = 0x2c69974e;
  }
  else {
    iVar6 = *param_1;
    if (*(int *)(iRam200ba2a0 + 8) == iVar6) {
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_38 = 0x200000;
      uStack_34 = 0x2c698dd5;
      puStack_30 = &UNK_0c36e2e9;
      puStack_2c = &UNK_0c373b3d;
      func_0x0c46aa64(&uStack_38);
      FUN_0c20ffb8();
      if (iRam200ba2a0 != 0) {
        handle_msg_received();
        func_0x0c1bafe2(*(undefined4 *)(iRam200ba2a0 + 8),6,0xfffffffa,0xfffffffc);
        if (cRam200b9718 == '\0') {
LAB_0c216566:
          iRam200b971c = func_0x0c0e10b8();
        }
        else if (cRam200b9718 == '\x02') {
          iVar6 = func_0x0c0e10b8();
          iRam200b971c = (iRam200b971c - iRam200b9720) + iVar6;
        }
        else if (cRam200b9718 == '\x01') goto LAB_0c216566;
        cRam200b9718 = 1;
        iRam200b9720 = 0;
        *(byte *)(*(int *)(iRam200ba2a0 + 0x24) + 0x14) =
             *(byte *)(*(int *)(iRam200ba2a0 + 0x24) + 0x14) & 0xfe;
        func_0x0c1d86bc();
LAB_0c216584:
        FUN_0c21083c();
        return;
      }
      uVar7 = 0x2c6996e6;
    }
    else {
      if (*(int *)(iRam200ba2a0 + 0x10) == iVar6) {
        FUN_0c20ffb8();
        if (iRam200ba2a0 == 0) {
          func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c699699);
        }
        else {
          iVar6 = func_0x0c0e10b8();
          iRam200b9720 = iVar6 - iRam200b9720;
          cRam200b9718 = '\x02';
          FUN_0c21083c();
        }
        handle_msg_received();
        return;
      }
      if (*(int *)(iRam200ba2a0 + 0x14) != iVar6) {
        uVar7 = 0x2c69974e;
        uVar4 = 0x2c698dfa;
        goto LAB_0c21650e;
      }
      func_0x0c2eeeb0(0x200000);
      if (iRam200ba2a0 != 0) {
        *(byte *)(*(int *)(iRam200ba2a0 + 0x24) + 0x14) =
             *(byte *)(*(int *)(iRam200ba2a0 + 0x24) + 0x14) | 1;
        FUN_0c20ffb8();
        handle_msg_received();
        uVar3 = *(uint *)(iRam200ba2a0 + 0x30);
        uVar5 = *(uint *)(iRam200ba2a0 + 0x34);
        if (uVar5 != 0 || uVar5 < (5 < uVar3)) {
          func_0x0c3b5ab4(uVar3,uVar5,&UNK_0c290e11,uVar5 - (5 >= uVar3));
        }
        if (*(int *)(iRam200ba2a0 + 0x18) != 0) {
          func_0x0c1bba44(*(int *)(iRam200ba2a0 + 0x18),1);
        }
        puVar1 = (undefined4 *)(iRam200ba2a0 + 0x10);
        *(undefined1 *)(iRam200ba2a0 + 0x39) = 0;
        func_0x0c1bba44(*puVar1,1);
        func_0x0c1bba44(*(undefined4 *)(iRam200ba2a0 + 0xc),1);
        func_0x0c1bef78(*(undefined4 *)(iRam200ba2a0 + 0xc),0x80);
        func_0x0c1bba44(*(undefined4 *)(iRam200ba2a0 + 0x14),1);
        func_0x0c1bafe2(*(undefined4 *)(iRam200ba2a0 + 8),5,0,0xfffffffc);
        func_0x0c1bbaba(*(undefined4 *)(iRam200ba2a0 + 8),1);
        func_0x0c1bef78(*(undefined4 *)(iRam200ba2a0 + 8),0x80);
        if (cRam200ba080 != '\0') {
          cRam200ba080 = '\0';
          func_0x0c1c2f4a(*(undefined4 *)(iRam200ba2a0 + 8),0xff,0);
        }
        uStack_38 = 0;
        uStack_34 = 0;
        puStack_30 = (undefined *)0x0;
        func_0x0c1ba740(0x200ba070,&uStack_38,0x10);
        FUN_0c21079c();
        piVar2 = (int *)(iRam200ba2a0 + 0x1c);
        *(undefined1 *)(iRam200ba2a0 + 0x38) = 0;
        if (*piVar2 != 0) {
          func_0x0c2eee14(*piVar2,0x200caba4,0xff,0);
        }
        func_0x0c1c2faa(*(undefined4 *)(iRam200ba2a0 + 0x1c),0);
        uVar4 = *(undefined4 *)(iRam200ba2a0 + 0x1c);
        uVar7 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar4,uVar7,0);
        if (cRam200b9724 == '\0') {
          uVar7 = 0xb7;
        }
        else {
          uVar7 = 0x3e;
        }
        func_0x0c1bafe2(*(undefined4 *)(iRam200ba2a0 + 0x1c),2,0,uVar7);
        func_0x0c1e4450(*(undefined4 *)(iRam200ba2a0 + 0x1c),0x2c698dc6,0,0,0);
        iRam200b9720 = iRam200b971c;
        cRam200b9718 = 0;
        cRam200b9724 = '\0';
        goto LAB_0c216584;
      }
      uVar7 = 0x2c699635;
    }
  }
  uVar4 = 0x2c697c42;
LAB_0c21650e:
  func_0x0c06b0e8(3,uVar4,0x2c697b8a,uVar7);
  return;
}


