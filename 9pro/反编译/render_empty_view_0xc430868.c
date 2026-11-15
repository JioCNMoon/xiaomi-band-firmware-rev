// render_empty_view @ 0xc430868  (thumb)

/* WARNING: Instruction at (ram,0x0c4308bc) overlaps instruction at (ram,0x0c4308ba)
    */
/* WARNING: Removing unreachable block (ram,0x0c430440) */
/* WARNING: Removing unreachable block (ram,0x0c430898) */

void render_empty_view(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *unaff_r4;
  uint uVar11;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 *unaff_r7;
  undefined4 *puVar12;
  undefined8 in_d0;
  undefined8 in_d3;
  undefined8 uVar13;
  undefined1 auStack_8c [8];
  undefined8 auStack_84 [9];
  
  puVar12 = (undefined4 *)&stack0xfffffff4;
  if ((int)unaff_r4 < 0x6d) {
    func_0x0c06b0e8(0xc,0x2c76cb3b,0x2c6cd026,param_4);
  }
  else {
    if (param_3 == 0) {
      unaff_r6 = 0xffffffff;
      puVar12 = (undefined4 *)auStack_8c;
      unaff_r7 = auStack_84;
      func_0x0c06b0e8(6,0x2c68dffa,0x2c6ccdd8,0x2c76d66b);
      unaff_r4 = (undefined4 *)0x200cef80;
      func_0x0c29c518();
      if (iRam200cef80 != 0) {
        func_0x0c1c2784();
      }
      unaff_r5 = 0;
    }
    else {
      VectorRoundShiftLeft(in_d0,4,in_d3);
    }
    *unaff_r4 = unaff_r5;
    uVar3 = func_0x0c3beedc(unaff_r6);
    *unaff_r4 = uVar3;
    func_0x0c1c2f4a(uVar3,unaff_r5,unaff_r5);
    func_0x0c1c2faa(*unaff_r4,unaff_r5,unaff_r5);
    func_0x0c1baf58(*unaff_r4,0x150,0x3a);
    uVar3 = func_0x0c1debbc(*unaff_r4);
    func_0x0c2eee14(uVar3,0x200ceb60,0xff,unaff_r5);
    if (iRam200cee80 != 0) {
      func_0x0c1c2784();
    }
    iRam200cee80 = unaff_r5;
    iVar4 = func_0x0c3be4e4(unaff_r6);
    iRam200cee80 = iVar4;
    uVar5 = func_0x0c1c13ec();
    iVar6 = func_0x0c3c0f74(iVar4,uVar5,1);
    iVar4 = iRam200cee80;
    *(int *)(iRam200cee80 + 0x10) = iVar6;
    *(byte *)(iVar6 + 0xe) = *(byte *)(iVar6 + 0xe) | 1;
    func_0x0c3be500(iVar4);
    iVar4 = func_0x0c29b60c();
    if ((iVar4 == 0) && (iVar4 = func_0x0c29c19c(), iVar4 != 0)) {
      if (iRam200cefd8 != 0) {
        uVar5 = func_0x0c29b720();
        uVar7 = func_0x0c29b746(iRam200cefd8);
        uVar8 = func_0x0c1debbc(*unaff_r4);
        func_0x0c2eee14(uVar8,0x200cef18,0xff,0);
        uVar9 = func_0x0c29b76c(*(undefined2 *)(iRam200cefd8 + 200));
        func_0x0c1e3e08(uVar8,uVar9);
        func_0x0c1bafe2(uVar8,0,0x10,0);
        func_0x0c1e4450(uVar3,0x2c6c1e50,uVar7,uVar5);
        *puVar12 = 0xfffffff9;
        func_0x0c1bc8b8(uVar3,uVar8,0x15,4);
        uVar3 = func_0x0c1debbc(*unaff_r4);
        func_0x0c2eee14(uVar3,0x200ceb60,0xff,0);
        *(undefined4 *)((int)unaff_r7 + 0xc) = 0;
        *(undefined4 *)(unaff_r7 + 2) = 0;
        *(undefined4 *)((int)unaff_r7 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 3) = 0;
        if (iRam200cefd8 != 0) {
          func_0x0c4349f0((int)unaff_r7 + 0xc,iRam200cefd8 + 0xda,6);
        }
        func_0x0c1e4450(uVar3,0x2c7af0ac,(int)*(short *)(iRam200cefd8 + 0xd4));
        func_0x0c1bafe2(uVar3,3,0xfffffff4,0x1b);
        uVar5 = func_0x0c1deba0(*unaff_r4);
        uVar11 = 0;
        func_0x0c1e17d8(uVar5,0x2c6cd0a1);
        *puVar12 = 0;
        func_0x0c1bc8b8(uVar5,uVar3,0x11,0);
        func_0x0c29d2a8(unaff_r6,iRam200cee80);
        iVar4 = iRam200cee80;
        uVar3 = *(undefined4 *)(iRam200cee80 + 0x10);
        iVar6 = iRam200cefd8 + 0x3f2;
        do {
          sVar2 = func_0x0c29b6d0((int)*(short *)(iVar6 + uVar11 * 0x30));
          uVar10 = uVar11 & 0xffff;
          uVar11 = uVar11 + 1;
          func_0x0c3be688(iVar4,uVar3,uVar10,(int)sVar2);
        } while (uVar11 != 0x17);
        if (iRam200cef8c != 0) {
          func_0x0c1c2784();
        }
        uVar11 = 0;
        iRam200cef8c = 0;
        iRam200cef8c = func_0x0c3beedc(unaff_r6);
        func_0x0c1c2f4a(iRam200cef8c,0,0);
        func_0x0c1c2faa(iRam200cef8c,0,0);
        func_0x0c1baf58(iRam200cef8c,0x132,0x1b);
        func_0x0c1bafe2(iRam200cef8c,5,0,0);
        uVar13 = func_0x0c06b470(0);
        *unaff_r7 = uVar13;
        func_0x0c0712d4(unaff_r7,(int)unaff_r7 + 0x1c);
        sVar2 = 10;
        do {
          uVar3 = func_0x0c1debbc(iRam200cef8c);
          func_0x0c2eee14(uVar3,0x200ceb60,0xb2,0);
          uVar10 = *(int *)((int)unaff_r7 + 0x24) + uVar11 & 0xffff;
          if (0x17 < uVar10) {
            uVar10 = uVar10 - 0x18 & 0xffff;
          }
          func_0x0c1e4450(uVar3,0x2c76cb66,uVar10);
          iVar4 = func_0x0c1bb09c(uVar3);
          sVar1 = sVar2 - (short)(iVar4 / 2);
          sVar2 = sVar2 + 0x46;
          func_0x0c1bafe2(uVar3,7,(int)sVar1,0);
          uVar11 = uVar11 + 6 & 0xffff;
        } while (sVar2 != 0x168);
      }
    }
    else {
      func_0x0c29d2a8(unaff_r6,iRam200cee80);
      func_0x0c2eee14(uVar3,0x200cef10,0xff,0);
      uVar5 = func_0x0c0645e0(0x2c6cd04c);
      func_0x0c1e3e08(uVar3,uVar5);
      func_0x0c1bafe2(uVar3,0,0x10);
      func_0x0c1baf58(*unaff_r4,0x132,0x96);
      uVar3 = func_0x0c3beedc(*unaff_r4);
      uVar5 = func_0x0c1debbc();
      func_0x0c1baf58(uVar3,0x132,0x32);
      func_0x0c1b913a(uVar5,0x132);
      func_0x0c1e44d8(uVar5,3);
      func_0x0c1bafe2(uVar3,0,0x10,0x29);
      func_0x0c2eee14(uVar5,0x200ca520,0x99,0);
      uVar3 = func_0x0c0645e0(0x2c6cd06a);
      func_0x0c1e3e08(uVar5,uVar3);
    }
  }
  return;
}


