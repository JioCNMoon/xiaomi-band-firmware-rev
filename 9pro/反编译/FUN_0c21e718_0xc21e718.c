//  @ 0xc21e718  (thumb)

void FUN_0c21e718(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined *puStack_38;
  undefined *puStack_2c;
  
  iVar7 = *(int *)(param_1 + 4);
  uVar6 = (uint)*(byte *)(iVar7 + 0x10);
  piVar4 = *(int **)(param_1 + 0xc);
  uVar1 = uRam200cadb8;
  switch(*(undefined1 *)(param_1 + 8)) {
  case 3:
    uVar3 = 0x2c69b529;
    goto code_r0x0c21ea9c;
  case 8:
    uRam200cada4 = 0;
    func_0x0c06b0e8(6,0x2c69b544,0x2c69a75b,0x2c69c176);
    uVar1 = CONCAT44(uRam200cadb8._4_4_,(undefined4)uRam200cadb8);
    break;
  case 9:
    func_0x0c06b0e8(6,0x2c69b3d7,0x2c69a75b,0x2c69c176);
    uRam200cada4 = 1;
    if (*(char *)(param_1 + 8) == '\t') {
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 != 0) {
        uVar3 = func_0x0c1d79bc(0x578,0,(int)(short)((short)*(undefined4 *)(iVar7 + 0x28) -
                                                    (short)*(undefined4 *)(iVar7 + 0x20)));
        *(undefined4 *)(iVar7 + 0x2c) = uVar3;
      }
    }
    else {
      func_0x0c1d97ec(2,0x2c67da26,0x15f,0x2c69c19e,0x2c67da41);
    }
    if (piVar4[4] != 0) {
      func_0x0c1d8698();
      piVar4[4] = 0;
    }
    func_0x0c28c1c4();
    if (*(int *)(iRam200caea0 + 0x1c) << 0x1f < 0) {
      iVar7 = func_0x0c1e0c7c(&UNK_0c29e441,0);
      if (iVar7 == 1) {
        func_0x0c06b0e8(6,0x2c69b3ed,0x2c69a75b,0x2c69c07f);
      }
      if (cRam200cada6 == '\0') {
        iVar7 = func_0x0c28c310();
        if (iVar7 == 0) {
          func_0x0c1c2f7a(iRam200caea0,0,0);
          cRam200cada6 = '\0';
          func_0x0c1bba44(iRam200caea0,1);
          func_0x0c1bbaba(iRam200cad88,1);
          uVar3 = 0x2c69b44a;
        }
        else {
          func_0x0c1c2e8a(iRam200caea0,0x2c,0,0);
          func_0x0c1c2f7a(iRam200caea0,iVar7,0);
          cRam200cada6 = '\x01';
          func_0x0c1bbaba(iRam200caea0,1);
          func_0x0c1bba44(iRam200cad88,1);
          uVar3 = 0x2c69b477;
        }
      }
      else {
        func_0x0c06b0e8(6,0x2c69b406,0x2c69a75b,0x2c69c07f);
        if ((-1 < *(int *)(iRam200cad88 + 0x1c) << 0x1f) ||
           (*(int *)(iRam200caea0 + 0x1c) << 0x1f < 0)) {
          func_0x0c1bbaba(iRam200caea0,1);
          func_0x0c1bba44(iRam200cad88,1);
          goto LAB_0c21e822;
        }
        uVar3 = 0x2c69b42b;
      }
      func_0x0c06b0e8(6,uVar3,0x2c69a75b,0x2c69c07f);
    }
LAB_0c21e822:
    if (uVar6 == 1) {
      func_0x0c220cf4(0);
    }
    iVar7 = *piVar4;
    goto code_r0x0c21e830;
  case 10:
    iVar5 = 0;
    uRam200cada4 = 0;
    func_0x0c06b0e8(6,0x2c69b490,0x2c69a75b,0x2c69c176);
    func_0x0c1ba580(0x200cadae,*piVar4 + 0x14);
    uVar3 = func_0x0c1c06dc(iVar7);
    func_0x0c1c4a64(uVar3,0x200cadae);
    iVar2 = func_0x0c1bbcc8(iVar7);
    iVar7 = func_0x0c1bbd02(iVar7);
    if (uVar6 < 2) {
      if (iVar7 == 0) {
        if (uVar6 == 0) goto code_r0x0c21e904;
        func_0x0c433a0c(piVar4[1]);
        func_0x0c28c270();
        func_0x0c220cf4(1,0);
        uVar3 = 4;
code_r0x0c21e91c:
        FUN_0c219e88(uVar3);
code_r0x0c21e920:
        FUN_0c21e4c0(0);
      }
      else {
        if (iVar7 != 0x1e0) goto code_r0x0c21e928;
        if (uVar6 == 0) {
          func_0x0c433a0c(piVar4[1]);
          func_0x0c28c270();
          FUN_0c219e88(2);
        }
        else {
          func_0x0c220cf4(0,1);
          func_0x0c433c80(piVar4[1]);
        }
        FUN_0c21e4c0(0);
        if ((uVar6 == 1) && (iVar7 = func_0x0c41d874(0x2c69b4a4,0), iVar7 == 0)) {
          func_0x0c06b0e8(3,0x2c69b4bb,0x2c6ea7f5,0x2c69bf1a,0);
          func_0x0c4349c0(auStack_4c,0,0x2c);
          uStack_48 = 0x10004;
          uStack_40 = 0x200a0204;
          puStack_38 = &UNK_0c436481;
          puStack_2c = &UNK_0c43b1dd;
          func_0x0c3ca7b4(auStack_4c);
        }
      }
      iVar5 = 1;
    }
    else if (uVar6 - 2 < 2) {
      if (iVar2 == 0) {
        if (uVar6 != 2) {
          func_0x0c433a0c(piVar4[1]);
          func_0x0c28c270();
          anim_unregister_property();
          goto code_r0x0c21e920;
        }
      }
      else {
        if (iVar2 != 0x150) goto code_r0x0c21e928;
        if (uVar6 == 2) {
          func_0x0c433a0c(piVar4[1]);
          func_0x0c28c270();
          uVar3 = 1;
          goto code_r0x0c21e91c;
        }
      }
code_r0x0c21e904:
      func_0x0c433c80();
      goto code_r0x0c21e920;
    }
code_r0x0c21e928:
    func_0x0c06b0e8(6,0x2c69b4e0,0x2c69a75b,0x2c69bf1a,iVar5,uVar6);
    if (iVar5 != 0) {
      func_0x0c1e0d98(&UNK_0c29e441,0);
      uRam200cadb8 = func_0x0c06b470(0);
    }
    if (piVar4[4] == 0) {
      iVar7 = func_0x0c1da288(&UNK_0c29eae5,400,piVar4);
      piVar4[4] = iVar7;
      uVar1 = uRam200cadb8;
    }
    else {
      func_0x0c1dbae8();
      uVar1 = uRam200cadb8;
    }
    break;
  case 0xb:
    uRam200cada4 = 1;
    uVar3 = func_0x0c1c06dc(iVar7);
    func_0x0c1c4a64(uVar3,0x200cadae);
    iVar7 = piVar4[3];
code_r0x0c21e830:
    func_0x0c1ba580(0x200cadae,iVar7 + 0x14);
    uVar1 = CONCAT44(uRam200cadb8._4_4_,(undefined4)uRam200cadb8);
    break;
  case 0x12:
    uVar3 = 0x2c69b513;
code_r0x0c21ea9c:
    uRam200cada4 = 0;
    func_0x0c06b0e8(6,uVar3,0x2c69a75b,0x2c69c176);
    FUN_0c217608(iVar7);
    uVar1 = CONCAT44(uRam200cadb8._4_4_,(undefined4)uRam200cadb8);
  }
  uRam200cadb8._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cadb8._0_4_ = (undefined4)uVar1;
  return;
}


