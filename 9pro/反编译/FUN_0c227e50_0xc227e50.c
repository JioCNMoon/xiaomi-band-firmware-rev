//  @ 0xc227e50  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c227e50(int *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  int iVar6;
  undefined4 uVar7;
  short asStack_4ac [2];
  uint uStack_4a8;
  uint auStack_4a4 [293];
  
  uVar5 = param_1[1];
  uRam200cb77c = uVar5;
  if (uVar5 == 0) {
    uRam200a405e = 1;
  }
  else {
    func_0x0c4349c0(asStack_4ac,0,0x49c);
    auStack_4a4[0] = CONCAT31(auStack_4a4[0]._1_3_,0xd);
    uStack_4a8 = uVar5;
    if ((char)param_1[2] != 'K') {
      func_0x0c06b0e8(6,0x2c69f0fa,0x2c69cf80,0x2c6a14e8,(char)param_1[2],param_1[3]);
    }
    uVar3 = (uint)*(byte *)(param_1 + 2);
    if ((uVar3 - 0x43 < 2) && (param_1[3] == -1)) {
      uRam200cb0f4 = 1;
      uRam200cb0f2 = 0;
      uRam200cb070 = 4;
      func_0x0c47b854(5);
      FUN_0c227e0c(4);
    }
    else {
      switch(uVar3 - 0x44) {
      case 0:
                    /* WARNING: Read-only address (ram,0x0c227ed8) is written */
        _UNK_0c227ed8 = uVar3 - 0x44;
        return;
      case 1:
        halt_baddata();
      case 2:
        func_0x0c1c2784(*(undefined4 *)(uVar3 - 0x38));
        *(undefined4 *)(*param_1 + 0xc) = 0;
        unaff_r6 = *param_1;
        uVar5 = (uint)bRam200cf140;
      case 7:
        uVar1 = func_0x0c2a3874(uVar5);
        *(undefined4 *)(unaff_r6 + 0x2c) = uVar1;
        func_0x0c1bafe2(*(undefined4 *)(*param_1 + 0x2c),2,0,0x56);
        func_0x0c2a30ec(asStack_4ac,uVar5);
        func_0x0c3b663c(*(undefined4 *)(*param_1 + 0x2c),
                        (ushort)(byte)uStack_4a8 * asStack_4ac[0] + -1);
        func_0x0c3b6610(*(undefined4 *)(*param_1 + 0x2c),&UNK_0c327bc9,0);
        func_0x0c472374(*(undefined4 *)(*param_1 + 0x2c));
        func_0x0c2a3e54(*(undefined4 *)(*param_1 + 0x2c));
        auStack_4a4[1] = 0;
        auStack_4a4[2] = 0;
        if ((uVar5 & 0xfd) == 0) {
          bVar2 = 0x16;
        }
        else {
          bVar2 = 0x17;
        }
        auStack_4a4[0] = (uint)bVar2;
        iRam200aad44 = func_0x0c3ddc68(auStack_4a4);
        if (iRam200aad44 < 0) {
          func_0x0c06b0e8(6,0x2c6d0b4a,0x2c6d0b82,0x2c6d231a);
        }
        iVar6 = *param_1;
        uVar1 = func_0x0c1debbc(*(undefined4 *)(iVar6 + 0x30));
        iVar4 = *param_1;
        *(undefined4 *)(iVar6 + 0x18) = uVar1;
        func_0x0c1b913a(*(undefined4 *)(iVar4 + 0x18),0x130);
        uVar7 = *(undefined4 *)(*param_1 + 0x18);
        uVar1 = func_0x0c0645e0(0x2c6d0b64);
        func_0x0c1e3e08(uVar7,uVar1);
        func_0x0c1c308a(*(undefined4 *)(*param_1 + 0x18),2,0);
        uVar7 = *(undefined4 *)(*param_1 + 0x18);
        uVar1 = func_0x0c2f3b20(0x200c90b0);
        func_0x0c1c305a(uVar7,uVar1,0);
        func_0x0c1bafe2(*(undefined4 *)(*param_1 + 0x18),5,0,0xffffffdc);
        func_0x0c2a3e54(*(undefined4 *)(*param_1 + 0x18));
        if (uVar5 == 3) {
          iVar6 = *param_1;
          uVar1 = func_0x0c1debbc(*(undefined4 *)(iVar6 + 0x30));
          iVar4 = *param_1;
          *(undefined4 *)(iVar6 + 0x1c) = uVar1;
          func_0x0c1b913a(*(undefined4 *)(iVar4 + 0x1c),0x130);
          uVar7 = *(undefined4 *)(*param_1 + 0x1c);
          uVar1 = func_0x0c2f3b20(0x200c9c9c);
          func_0x0c1c305a(uVar7,uVar1,0);
          func_0x0c2a34a0();
          func_0x0c1c303a(*(undefined4 *)(*param_1 + 0x1c),0xff999999,0);
          func_0x0c1c308a(*(undefined4 *)(*param_1 + 0x1c),2,0);
          uVar7 = *(undefined4 *)(*param_1 + 0x1c);
          uVar1 = func_0x0c0645e0(0x2c6d0b72);
          func_0x0c1e3e08(uVar7,uVar1);
          func_0x0c1bafe2(*(undefined4 *)(*param_1 + 0x1c),5,0,0xffffffdc);
          func_0x0c1bc8b8(*(undefined4 *)(*param_1 + 0x18),*(undefined4 *)(*param_1 + 0x1c),0xb,0,
                          0xfffffffc);
          func_0x0c2a3e54(*(undefined4 *)(*param_1 + 0x1c));
        }
        return;
      case 3:
      case 4:
      case 5:
      case 6:
        if ((uVar5 != 1) && (iRam200aa9b8 = func_0x0c3ddc68(0x200aa974), iRam200aa9b8 < 0)) {
          func_0x0c06b0e8(6,0x2c6d0b30,0x2c6d0b82,0x2c6d21bb);
        }
        return;
      case 8:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  }
  return;
}


