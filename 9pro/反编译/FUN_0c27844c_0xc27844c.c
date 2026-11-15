//  @ 0xc27844c  (thumb)

void FUN_0c27844c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  short sVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  undefined1 *puVar20;
  int iStack_e8;
  int iStack_e4;
  undefined1 uStack_dd;
  float fStack_dc;
  undefined1 auStack_d8 [32];
  undefined4 uStack_b8;
  undefined1 auStack_b4 [60];
  undefined4 uStack_78;
  undefined1 auStack_74 [64];
  
  uVar3 = func_0x0c1f08c0(param_2);
  puVar4 = (undefined1 *)func_0x0c1c075e();
  uVar12 = (uint)bRam200cdbcd;
  puVar13 = (undefined4 *)(uint)bRam200cdbcc;
  uVar14 = *(undefined4 *)(param_1 + 4);
  uVar5 = uRam200cdb54;
  uVar7 = uRam200cdb90;
  puVar20 = puVar4;
  func_0x0c06b0e8(6,0x2c6bc055,0x2c6bf31a,0x2c6bc775,uVar14,uRam200cdb54,uRam200cdb90,puVar4,puVar13
                  ,uVar12);
  if (bRam200cdbcd == 0) {
    if ((undefined1 *)0xc < puVar4) goto LAB_0c27849e;
LAB_0c2784b4:
    func_0x0c1c2cf2(uVar3);
    func_0x0c06b0e8(6,0x2c6bc0ab,0x2c6bf31a,0x2c6bc6fc,uVar14,uVar5,uVar7,puVar20,puVar13,uVar12);
    uVar5 = func_0x0c1deba0(uVar3);
    func_0x0c1bafe2(uVar5,9,0);
    func_0x0c1e17d8(uVar5,0x2c6bc0c9);
    func_0x0c431568(uVar3);
    func_0x0c431568(uVar3);
  }
  else if (puVar4 < (undefined1 *)0xd) goto LAB_0c2784b4;
  iVar18 = 0;
  iStack_e8 = 0x200cdb50;
  iStack_e4 = 2;
  while( true ) {
    iVar16 = *(int *)(iStack_e8 + 4);
    cVar1 = *(char *)(iVar18 * 0x3c + 0x200cdb53);
    func_0x0c06b0e8(6,0x2c6bc101,0x2c63f68f,0x2c6bc6df,iVar16,cVar1,uVar7,puVar20,puVar13,uVar12);
    if ((iVar16 == 0) && (cVar1 == '\0')) {
      uVar17 = 0;
      if (iVar18 == 0) {
        iVar16 = 1;
      }
      else {
        iVar16 = 9;
      }
    }
    else {
      uVar17 = 1;
    }
    uStack_b8 = 0;
    func_0x0c4349c0(auStack_b4,0);
    iVar6 = func_0x0c27b42e(iVar16);
    if (iVar6 != 0) {
      func_0x0c068350(&uStack_b8,0x40,0x2c6bc124,iVar6);
    }
    uVar5 = FUN_0c271086(iStack_e8,iVar16,cVar1);
    uStack_78 = 0;
    func_0x0c4349c0(auStack_74,0,0x3c);
    iVar6 = func_0x0c27aa14(iVar16);
    fStack_dc = (float)(*(uint *)(iVar18 * 0x3c + 0x200cdb50) & 0xffffff);
    if (iVar6 == 0) {
      uVar7 = 0x3d;
    }
    else {
      uVar7 = 5;
    }
    uStack_dd = 0;
    uVar7 = func_0x0c42a178(uVar7,&fStack_dc,&uStack_dd);
    uVar2 = uStack_dd;
    if (uVar17 == 0) {
      func_0x0c0669b4(&uStack_78,0x2c65575d);
    }
    else {
      uVar19 = func_0x0c486028(fStack_dc);
      func_0x0c068350(&uStack_78,0x40,0x2c6b0074,uVar2,uVar19);
    }
    uVar14 = FUN_0c270bd4(iVar16);
    func_0x0c4349c0(auStack_d8,0,0x20);
    if (iVar18 == 0) {
      puVar13 = (undefined4 *)0x200cdc78;
    }
    else {
      puVar13 = (undefined4 *)0x200cdc7c;
    }
    FUN_0c272080(*puVar13,auStack_d8,0);
    uVar8 = func_0x0c1c073c(uVar3,iStack_e4 + -1);
    if (uVar17 == 0) {
      uVar9 = 0xff999999;
    }
    else {
      uVar9 = func_0x0c1c13ec();
    }
    func_0x0c1c303a(uVar8,uVar9,0);
    func_0x0c1e3e08(uVar8,&uStack_78);
    uVar9 = func_0x0c1c073c(uVar3,iStack_e4);
    func_0x0c3c83fc(uVar9,&uStack_b8);
    uVar10 = func_0x0c1c073c(uVar3,iStack_e4 + 1);
    func_0x0c1e3e08(uVar10,uVar5);
    func_0x0c1c303a(uVar10,uVar14,0);
    uVar14 = func_0x0c1c073c(uVar3,iStack_e4 + 2);
    func_0x0c1e3e08(uVar14,uVar7);
    puVar13 = &uStack_b8;
    puVar20 = auStack_d8;
    uVar12 = uVar17;
    func_0x0c06b0e8(6,0x2c6bc14a,0x2c63f68f,0x2c6bce08,uVar5,&uStack_78,uVar7,auStack_d8,puVar13,
                    uVar17);
    uVar5 = func_0x0c1c073c(uVar3,iStack_e4 + 3);
    func_0x0c1e3e08(uVar5,auStack_d8);
    uVar11 = func_0x0c1c073c(uVar3,iStack_e4 + 4);
    func_0x0c3c83fc(uVar11,0x2c6bc18a);
    if (uVar17 == 0) {
      func_0x0c1bba44(uVar9,1);
      func_0x0c1bba44(uVar10,1);
      func_0x0c1bba44(uVar14,1);
    }
    else {
      func_0x0c1bbaba();
      func_0x0c1bbaba(uVar10,1);
      func_0x0c1bbaba(uVar14,1);
    }
    if (iVar18 == 0) {
      sVar15 = 0x14;
    }
    else {
      sVar15 = 0x74;
    }
    iVar16 = func_0x0c2e6c74();
    if (iVar16 == 0) {
      func_0x0c1bafe2(uVar8,1,0x14,sVar15 + 0x1e);
      func_0x0c1bafe2(uVar10,1,0x37,sVar15);
      func_0x0c1bafe2(uVar9,1,0xb,(int)(short)(sVar15 + -5));
      func_0x0c1bafe2(uVar5,3,0xffffffec,sVar15 + 0x2c);
      func_0x0c1bc8b8(uVar11,uVar5,0x11,0xfffffffe,0);
      uVar5 = 0x13;
    }
    else {
      func_0x0c1bafe2(uVar8,3,0xffffffec,sVar15 + 0x1e);
      func_0x0c1bafe2(uVar10,3,0xffffffc9,sVar15);
      func_0x0c1bafe2(uVar9,3,0xfffffff5,(int)(short)(sVar15 + -5));
      func_0x0c1bafe2(uVar5,1,0x14,sVar15 + 0x2c);
      func_0x0c1bc8b8(uVar11,uVar5,0x14,2,0);
      uVar5 = 0x10;
    }
    func_0x0c1bc8b8(uVar14,uVar8,uVar5,0,0xf);
    iStack_e8 = iStack_e8 + 0x3c;
    iStack_e4 = iStack_e4 + 6;
    if (iVar18 != 0) break;
    iVar18 = 1;
  }
  bRam200cdbcd = 0;
LAB_0c27849e:
  func_0x0c1f0008(uVar3);
  return;
}


