// FUN_0c21e718 @ 0xc21e718  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21e718(int param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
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
    uVar2 = _FUN_0c21eadc;
    goto LAB_0c21ea9c;
  case 8:
    uRam200cada4 = 0;
    FUN_0c06b0e8(6,_FUN_0c21eae0,0x2c69a75b,0x2c69c176);
    uVar1 = CONCAT44(uRam200cadb8._4_4_,(undefined4)uRam200cadb8);
    break;
  case 9:
    FUN_0c06b0e8(6,0x2c69b3d7,0x2c69a75b,0x2c69c176);
    uRam200cada4 = 1;
    if (*(char *)(param_1 + 8) == '\t') {
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 != 0) {
        uVar2 = FUN_0c1d79bc(0x578,0,(int)(short)((short)*(undefined4 *)(iVar7 + 0x28) -
                                                 (short)*(undefined4 *)(iVar7 + 0x20)));
        *(undefined4 *)(iVar7 + 0x2c) = uVar2;
      }
    }
    else {
      FUN_0c1d97ec(2,0x2c67da26,0x15f,0x2c69c19e,0x2c67da41);
    }
    if (piVar4[4] != 0) {
      FUN_0c1d8698();
      piVar4[4] = 0;
    }
    FUN_0c28c1c4();
    if (*(int *)(iRam200caea0 + 0x1c) << 0x1f < 0) {
      iVar7 = FUN_0c1e0c7c(&UNK_0c29e441,0);
      if (iVar7 == 1) {
        FUN_0c06b0e8(6,0x2c69b3ed,0x2c69a75b,0x2c69c07f);
      }
      if (cRam200cada6 == '\0') {
        iVar7 = FUN_0c28c310();
        if (iVar7 == 0) {
          FUN_0c1c2f7a(iRam200caea0,0,0);
          cRam200cada6 = '\0';
          FUN_0c1bba44(iRam200caea0,1);
          FUN_0c1bbaba(iRam200cad88,1);
          uVar2 = 0x2c69b44a;
        }
        else {
          ru_RU(iRam200caea0,0x2c,0,0);
          FUN_0c1c2f7a(iRam200caea0,iVar7,0);
          cRam200cada6 = '\x01';
          FUN_0c1bbaba(iRam200caea0,1);
          FUN_0c1bba44(iRam200cad88,1);
          uVar2 = 0x2c69b477;
        }
      }
      else {
        FUN_0c06b0e8(6,0x2c69b406,0x2c69a75b,0x2c69c07f);
        if ((-1 < *(int *)(iRam200cad88 + 0x1c) << 0x1f) ||
           (*(int *)(iRam200caea0 + 0x1c) << 0x1f < 0)) {
          FUN_0c1bbaba(iRam200caea0,1);
          FUN_0c1bba44(iRam200cad88,1);
          goto LAB_0c21e822;
        }
        uVar2 = 0x2c69b42b;
      }
      FUN_0c06b0e8(6,uVar2,0x2c69a75b,0x2c69c07f);
    }
LAB_0c21e822:
    if (uVar6 == 1) {
      FUN_0c220cf4(0);
    }
    iVar7 = *piVar4;
    goto LAB_0c21e830;
  case 10:
    iVar5 = 0;
    uRam200cada4 = 0;
    FUN_0c06b0e8(6,0x2c69b490,0x2c69a75b,0x2c69c176);
    FUN_0c1ba580(0x200cadae,*piVar4 + 0x14);
    uVar2 = send_search_devices_cmd(iVar7);
    FUN_0c1c4a64(uVar2,0x200cadae);
    iVar3 = FUN_0c1bbcc8(iVar7);
    iVar7 = FUN_0c1bbd02(iVar7);
    if (uVar6 < 2) {
      if (iVar7 == 0) {
        if (uVar6 == 0) goto LAB_0c21e904;
        FUN_0c433a0c(piVar4[1]);
        FUN_0c28c270();
        FUN_0c220cf4(1,0);
        uVar2 = 4;
LAB_0c21e91c:
        FUN_0c219e88(uVar2);
LAB_0c21e920:
        FUN_0c21e4c0(0);
      }
      else {
        if (iVar7 != 0x1e0) goto LAB_0c21e928;
        if (uVar6 == 0) {
          FUN_0c433a0c(piVar4[1]);
          FUN_0c28c270();
          FUN_0c219e88(2);
        }
        else {
          FUN_0c220cf4(0,1);
          FUN_0c433c80(piVar4[1]);
        }
        FUN_0c21e4c0(0);
        if ((uVar6 == 1) && (iVar7 = FUN_0c41d874(0x2c69b4a4,0), iVar7 == 0)) {
          FUN_0c06b0e8(3,0x2c69b4bb,0x2c6ea7f5,0x2c69bf1a,0);
          func_0x0c4349c0(auStack_4c,0,0x2c);
          uStack_48 = 0x10004;
          uStack_40 = 0x200a0204;
          puStack_38 = &UNK_0c436481;
          puStack_2c = &UNK_0c43b1dd;
          FUN_0c3ca7b4(auStack_4c);
        }
      }
      iVar5 = 1;
    }
    else if (uVar6 - 2 < 2) {
      if (iVar3 == 0) {
        if (uVar6 != 2) {
          FUN_0c433a0c(piVar4[1]);
          FUN_0c28c270();
          anim_unregister_property();
          goto LAB_0c21e920;
        }
      }
      else {
        if (iVar3 != 0x150) goto LAB_0c21e928;
        if (uVar6 == 2) {
          FUN_0c433a0c(piVar4[1]);
          FUN_0c28c270();
          uVar2 = 1;
          goto LAB_0c21e91c;
        }
      }
LAB_0c21e904:
      FUN_0c433c80();
      goto LAB_0c21e920;
    }
LAB_0c21e928:
    FUN_0c06b0e8(6,0x2c69b4e0,0x2c69a75b,0x2c69bf1a,iVar5,uVar6);
    if (iVar5 != 0) {
      reduce_brightness(&UNK_0c29e441,0);
      uRam200cadb8 = num_connects(0);
    }
    if (piVar4[4] == 0) {
      iVar7 = FUN_0c1da288(&UNK_0c29eae5,400,piVar4);
      piVar4[4] = iVar7;
      uVar1 = uRam200cadb8;
    }
    else {
      FUN_0c1dbae8();
      uVar1 = uRam200cadb8;
    }
    break;
  case 0xb:
    uRam200cada4 = 1;
    uVar2 = send_search_devices_cmd(iVar7);
    FUN_0c1c4a64(uVar2,0x200cadae);
    iVar7 = piVar4[3];
LAB_0c21e830:
    FUN_0c1ba580(0x200cadae,iVar7 + 0x14);
    uVar1 = CONCAT44(uRam200cadb8._4_4_,(undefined4)uRam200cadb8);
    break;
  case 0x12:
    uVar2 = _FUN_0c21ead0;
LAB_0c21ea9c:
    uRam200cada4 = 0;
    FUN_0c06b0e8(6,uVar2,0x2c69a75b,0x2c69c176);
    FUN_0c217608(iVar7);
    uVar1 = CONCAT44(uRam200cadb8._4_4_,(undefined4)uRam200cadb8);
  }
  uRam200cadb8._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cadb8._0_4_ = (undefined4)uVar1;
  return;
}


