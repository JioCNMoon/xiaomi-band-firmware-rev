//  @ 0xc27ba6c  (thumb)

void FUN_0c27ba6c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  char in_OV;
  int iVar16;
  uint uStack_fc;
  int iStack_f8;
  undefined1 auStack_f0 [2];
  short sStack_ee;
  short sStack_ec;
  short sStack_ea;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [60];
  undefined4 uStack_a8;
  undefined1 auStack_a4 [60];
  undefined4 uStack_68;
  undefined4 auStack_64 [3];
  undefined4 uStack_58;
  short sStack_4c;
  short sStack_4a;
  undefined1 uStack_44;
  undefined1 uStack_42;
  byte bStack_40;
  
  if (in_OV == '\0') {
    (**(code **)(*(int *)(param_4 + 4) + 0xc))();
    return;
  }
  FUN_0c269c38(param_1,1);
  func_0x0c1bbaba(param_1,0x10);
  uVar3 = func_0x0c258772(param_1);
  func_0x0c1bea14(uVar3,0xc);
  func_0x0c43401c(uVar3,0x10);
  func_0x0c1baf58(uVar3,0x150,0x1a8);
  func_0x0c1bafe2(uVar3,2,0,0x38);
  func_0x0c3be6bc(uVar3,1);
  uVar4 = func_0x0c1debbc(uVar3);
  func_0x0c2eee14(uVar4,0x200c90a8,0xff,0);
  uVar5 = __getClass(*param_2,0);
  func_0x0c1e3e08(uVar4,uVar5);
  func_0x0c1b913a(uVar4,0x130);
  func_0x0c1bafe2(uVar4,1,0);
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x3c);
  uVar1 = *(ushort *)(param_2 + 2);
  uVar5 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar1 / 0x3c);
  func_0x0c068350(&uStack_a8,0x40,uVar5,uVar1 / 0x3c);
  uVar5 = func_0x0c1debbc(uVar3);
  func_0x0c2eee14(uVar5,0x200c90b8,0xff,0);
  func_0x0c1b913a(uVar5,0x130);
  func_0x0c1e3e08(uVar5,&uStack_a8);
  func_0x0c1bc8b8(uVar5,uVar4,0xd,0,0);
  uVar4 = func_0x0c258772(uVar3);
  func_0x0c1bea14(uVar4,0xc);
  func_0x0c1baf58(uVar4,0x130,0x27d1);
  func_0x0c1bc8b8(uVar4,uVar5,0xd,0,0x14);
  uVar5 = func_0x0c1debbc(uVar4);
  func_0x0c2eee14(uVar5,0x200c90c0,0xff,0);
  func_0x0c1c303a(uVar5,0xff999999,0);
  func_0x0c1b913a(uVar5,0x130);
  uVar6 = func_0x0c0645e0(0x2c6bd7f6);
  func_0x0c1e3e08(uVar5,uVar6);
  func_0x0c1bafe2(uVar5,1,0,0);
  uVar5 = func_0x0c1debbc(uVar4);
  func_0x0c2eee14(uVar5,0x200c90b8,0xff,0);
  func_0x0c1c303a(uVar5,0xffffffff,0);
  uVar6 = __getClass(*param_2,1);
  func_0x0c1e3e08(uVar5,uVar6);
  func_0x0c1b913a(uVar5,0x130);
  func_0x0c1bafe2(uVar5,1,0,0x34);
  func_0x0c3b4968(uVar5,auStack_f0);
  sVar2 = sStack_ee;
  uVar5 = func_0x0c1debbc(uVar4);
  func_0x0c2eee14(uVar5,0x200c90c0,0xff,0);
  func_0x0c1c303a(uVar5,0xff999999,0);
  func_0x0c1b913a(uVar5,0x130);
  func_0x0c1e3e08(uVar5,uRam200cdf50);
  func_0x0c1bafe2(uVar5,1,0,(int)(short)(sVar2 + 0x48));
  func_0x0c3b4968(uVar5,auStack_f0);
  iStack_f8 = (int)(short)(sVar2 + 0x48 + sStack_ee + 8);
  uStack_e8 = 0;
  func_0x0c4349c0(auStack_e4,0,0x3c);
  uVar5 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b,0x3c);
  puVar13 = &uStack_e8;
  func_0x0c068350(puVar13,0x40,uVar5,0x3c);
  func_0x0c1c3e1c(&uStack_68);
  uStack_44 = 0;
  uStack_58 = func_0x0c1c13a8();
  bStack_40 = bStack_40 & 0xf8;
  auStack_64[0] = func_0x0c2f3b20(0x200c90b8);
  uStack_42 = 1;
  func_0x0c1d9f40(&sStack_ec,puVar13,auStack_64[0],(int)sStack_4a,(int)sStack_4c,0x98,0);
  iVar12 = (int)sStack_ea;
  iVar15 = (int)sStack_ec;
  uVar5 = 1;
  iVar16 = iVar15;
  func_0x0c06b0e8(6,0x2c6b0f16,0x2c6bf31a,0x2c6c0207,puVar13,iVar15,iVar12,1);
  iVar7 = func_0x0c1baf34(param_1,0);
  uStack_fc = 0;
  do {
    if ((uint)(byte)param_2[8] <= (uStack_fc & 0xff)) {
      func_0x0c1c2efa(uVar3,0x20,0);
      return;
    }
    iVar14 = (uStack_fc & 0xff) * 0xc;
    iVar8 = FUN_0c27ab48(param_2[iVar14 + 0xc]);
    if (iVar8 == 0) {
      puVar13 = (undefined4 *)(uint)(byte)param_2[iVar14 + 0xc];
      func_0x0c06b0e8(3,0x2c6bd80d,0x2c6bf31a,0x2c6bff6e,puVar13,iVar16,iVar12,uVar5);
LAB_0c27bd60:
      func_0x0c06b0e8(3,0x2c6bd825,0x2c6bf31a,0x2c6c02d9,puVar13);
    }
    else {
      iVar9 = func_0x0c2f3b20(0x200ba28c);
      sVar2 = *(short *)(iVar9 + 8);
      iVar10 = func_0x0c258772(uVar4);
      func_0x0c1baf58(iVar10,0x2064,(int)sVar2);
      func_0x0c1bbaba(iVar10,0x10);
      uStack_68 = 0;
      func_0x0c4349c0(auStack_64,0,0x3c);
      uVar1 = *(ushort *)(param_2 + iVar14 + 0xe);
      uVar6 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar1 / 0x3c);
      func_0x0c068350(&uStack_68,0x40,uVar6,uVar1 / 0x3c);
      uVar6 = func_0x0c1debbc(iVar10);
      func_0x0c1b913a(uVar6,iVar15);
      func_0x0c1e44d8(uVar6,3);
      func_0x0c1e3e08(uVar6,&uStack_68);
      func_0x0c2eee14(uVar6,0x200c90b8,0x99,0);
      uVar11 = func_0x0c1debbc(iVar10);
      func_0x0c1e3e08(uVar11,*(undefined4 *)(iVar8 + 0xc));
      func_0x0c1b913a(uVar11,(int)(short)(0x130 - sStack_ec));
      func_0x0c1e44d8(uVar11,3);
      func_0x0c2eee14(uVar11,0x200ba28c,0xe5,0);
      if (iVar7 == 1) {
        func_0x0c1c308a(uVar6,1,0);
        func_0x0c1bafe2(uVar6,7,0,0);
        func_0x0c1bafe2(uVar11,8,0,0);
        if (cRam200c9008 == '\t') {
          func_0x0c1b916c(uVar11,(int)(short)(*(short *)(iVar9 + 8) - (short)*(char *)(iVar9 + 0xd))
                         );
        }
      }
      else {
        func_0x0c1c308a(uVar6,3,0);
        func_0x0c1bafe2(uVar6,8,0,0);
        func_0x0c1bafe2(uVar11,7,0,0);
      }
      if (iVar10 == 0) goto LAB_0c27bd60;
      func_0x0c1bafe2(iVar10,1,0,iStack_f8);
      sVar2 = func_0x0c1ba65a(iVar10,0);
      iStack_f8 = (int)(short)(sVar2 + 8 + (short)iStack_f8);
    }
    uStack_fc = uStack_fc + 1;
  } while( true );
}


