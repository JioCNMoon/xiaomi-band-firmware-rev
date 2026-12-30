// FUN_0c5d8cbc @ 0xc5d8cbc  (thumb)

void FUN_0c5d8cbc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  
  *(undefined4 *)(param_2 + 0x18) = 0x20122c74;
  *(undefined4 *)(param_1 + 0x3c) = 0x20122c74;
  uRam20122c84 = 0;
  uRam20122c80 = 0;
  iRam20122c74 = param_1;
  iRam20122c78 = param_2;
  uRam20122c88 = param_3;
  func_0x0c4c7f68(0x20122c94,0x2b0);
  iVar8 = FUN_0c5d6c14();
  if (iVar8 != 0) {
    iVar8 = FUN_0c5d6c14();
    if (iVar8 != 0) {
      piRam200dd800 = (int *)0x200dd800;
      uRam200dd804 = 0x200dd800;
      piVar9 = (int *)async_complete_screen_state_change(0x1590,1);
      if (piVar9 == (int *)0x0) {
        FUN_0c130d20(3,0x2cbf6b68,0x2cbf5f50,0x2cd41fbc);
      }
      else {
        *(undefined1 *)((int)piVar9 + 0x10a) = 1;
        uVar3 = uRam2cbf6b8c;
        iVar8 = iRam2cbf6b88;
        piVar9[0x12] = iRam2cbf6b84;
        piVar9[0x13] = iVar8;
        *(short *)(piVar9 + 0x14) = (short)uVar3;
        iVar2 = iRam2cbd8b0c;
        iVar1 = iRam2cbd8b08;
        iVar8 = iRam2cbd8b04;
        piVar9[2] = iRam2cbd8b00;
        piVar9[3] = iVar8;
        piVar9[4] = iVar1;
        piVar9[5] = iVar2;
        piVar9[0x7a] = 0x12e;
        *(undefined2 *)(piVar9 + 0x44) = 0x102;
        *(undefined1 *)(piVar9 + 0x43) = 1;
        *(undefined1 *)(piVar9 + 0x79) = 1;
        *piVar9 = (int)piRam200dd800;
        piRam200dd800[1] = (int)piVar9;
        uVar3 = uRam2cbf6b9c;
        iVar1 = iRam2cbf6b98;
        iVar8 = iRam2cbf6b94;
        piVar9[0x9c] = iRam2cbf6b90;
        piVar9[0x9d] = iVar8;
        piVar9[0x9e] = iVar1;
        *(char *)(piVar9 + 0x9f) = (char)uVar3;
        uVar3 = uRam2cbf6ba8;
        iVar8 = iRam2cbf6ba4;
        piVar9[0x8c] = iRam2cbf6ba0;
        piVar9[0x8d] = iVar8;
        *(short *)(piVar9 + 0x8e) = (short)uVar3;
        *(char *)((int)piVar9 + 0x23a) = (char)((uint)uVar3 >> 0x10);
        piVar9[0xcc] = 0x74000;
        *(undefined2 *)(piVar9 + 0x104) = 2;
        *(undefined1 *)(piVar9 + 0x10b) = 10;
        *(undefined2 *)(piVar9 + 0x103) = 0xff;
        *(undefined1 *)((int)piVar9 + 0x40e) = 0xff;
        *(undefined1 *)(piVar9 + 0x102) = 1;
        piVar9[0x8a] = (int)piVar9;
        piVar9[1] = (int)(piVar9 + 0x8a);
        uVar3 = uRam2cbf6bb8;
        iVar1 = iRam2cbf6bb4;
        iVar8 = iRam2cbf6bb0;
        piVar9[0x126] = iRam2cbf6bac;
        piVar9[0x127] = iVar8;
        piVar9[0x128] = iVar1;
        *(char *)(piVar9 + 0x129) = (char)uVar3;
        uVar3 = uRam2cbf6bc4;
        iVar8 = iRam2cbf6bc0;
        piVar9[0x116] = iRam2cbf6bbc;
        piVar9[0x117] = iVar8;
        *(short *)(piVar9 + 0x118) = (short)uVar3;
        *(char *)((int)piVar9 + 0x462) = (char)((uint)uVar3 >> 0x10);
        *(undefined2 *)((int)piVar9 + 0x55a) = 0x102;
        *(undefined1 *)(piVar9 + 0x18d) = 1;
        piVar9[0x114] = (int)(piVar9 + 0x8a);
        piVar9[0x8b] = (int)(piVar9 + 0x114);
        iVar2 = iRam2cbf6bd4;
        iVar1 = iRam2cbf6bd0;
        iVar8 = iRam2cbf6bcc;
        piVar9[0x1b0] = iRam2cbf6bc8;
        piVar9[0x1b1] = iVar8;
        piVar9[0x1b2] = iVar1;
        piVar9[0x1b3] = iVar2;
        uVar3 = uRam2cbf6be0;
        iVar8 = iRam2cbf6bdc;
        piVar9[0x1a0] = iRam2cbf6bd8;
        piVar9[0x1a1] = iVar8;
        *(short *)(piVar9 + 0x1a2) = (short)uVar3;
        *(char *)((int)piVar9 + 0x68a) = (char)((uint)uVar3 >> 0x10);
        *(undefined2 *)((int)piVar9 + 0x782) = 0x104;
        *(undefined1 *)(piVar9 + 0x217) = 1;
        piVar9[0x19e] = (int)(piVar9 + 0x114);
        piVar9[0x115] = (int)(piVar9 + 0x19e);
        *(undefined1 *)((int)piVar9 + 0x9aa) = 5;
        uVar3 = uRam2cbf6bf0;
        iVar1 = iRam2cbf6bec;
        iVar8 = iRam2cbf6be8;
        piVar9[0x23a] = iRam2cbf6be4;
        piVar9[0x23b] = iVar8;
        piVar9[0x23c] = iVar1;
        *(char *)(piVar9 + 0x23d) = (char)uVar3;
        uVar3 = uRam2cbf6bfc;
        iVar8 = iRam2cbf6bf8;
        piVar9[0x22a] = iRam2cbf6bf4;
        piVar9[0x22b] = iVar8;
        *(short *)(piVar9 + 0x22c) = (short)uVar3;
        *(char *)((int)piVar9 + 0x8b2) = (char)((uint)uVar3 >> 0x10);
        *(undefined1 *)(piVar9 + 0x2a0) = 0;
        *(undefined2 *)(piVar9 + 0x26c) = 0x102;
        *(undefined1 *)(piVar9 + 0x29e) = 1;
        *(undefined4 *)((int)piVar9 + 0x9f2) = 0x12c000a;
        *(undefined2 *)((int)piVar9 + 0x9ab) = 0x100;
        uVar6 = uRam2cbf6c20;
        uVar3 = uRam2cbf6c04;
        piVar9[0x24a] = iRam2cbf6c00;
        *(undefined2 *)((int)piVar9 + 0x9fb) = uVar6;
        uVar7 = uRam2cbf6c22;
        *(char *)(piVar9 + 0x24b) = (char)uVar3;
        *(undefined1 *)((int)piVar9 + 0x9fd) = uVar7;
        uVar5 = uRam2cbf6c10;
        uVar4 = uRam2cbf6c0c;
        uVar3 = uRam2cbf6c08;
        *(undefined4 *)((int)piVar9 + 0x9be) = uRam2cbf6c14;
        uVar6 = uRam2cbf6c18;
        *(undefined4 *)((int)piVar9 + 0x9b2) = uVar3;
        *(undefined2 *)((int)piVar9 + 0x9c2) = uVar6;
        uVar3 = uRam2cbf6c1c;
        uVar7 = uRam2cbf6c1a;
        *(undefined4 *)((int)piVar9 + 0x9b6) = uVar4;
        *(undefined4 *)((int)piVar9 + 0x9ba) = uVar5;
        *(undefined4 *)((int)piVar9 + 0x9f7) = uVar3;
        *(undefined1 *)(piVar9 + 0x271) = uVar7;
        *(undefined1 *)((int)piVar9 + 0x9f6) = 10;
        uVar5 = uRam2cbf6c30;
        uVar4 = uRam2cbf6c2c;
        uVar3 = uRam2cbf6c28;
        *(undefined4 *)((int)piVar9 + 0xa37) = uRam2cbf6c24;
        *(undefined4 *)((int)piVar9 + 0xa3b) = uVar3;
        *(undefined4 *)((int)piVar9 + 0xa3f) = uVar4;
        *(undefined4 *)((int)piVar9 + 0xa43) = uVar5;
        uVar7 = uRam2cbf6c54;
        piVar9[0x228] = (int)(piVar9 + 0x19e);
        piVar9[0x19f] = (int)(piVar9 + 0x228);
        uVar3 = uRam2cbf6c40;
        iVar1 = iRam2cbf6c3c;
        iVar8 = iRam2cbf6c38;
        piVar9[0x2c4] = iRam2cbf6c34;
        piVar9[0x2c5] = iVar8;
        piVar9[0x2c6] = iVar1;
        *(char *)(piVar9 + 0x2c7) = (char)uVar3;
        uVar3 = uRam2cbf6c4c;
        iVar8 = iRam2cbf6c48;
        piVar9[0x2b4] = iRam2cbf6c44;
        piVar9[0x2b5] = iVar8;
        *(short *)(piVar9 + 0x2b6) = (short)uVar3;
        *(char *)((int)piVar9 + 0xada) = (char)((uint)uVar3 >> 0x10);
        *(undefined2 *)((int)piVar9 + 0xbd2) = 3;
        uVar3 = uRam2cbf6c50;
        *(undefined1 *)((int)piVar9 + 0xcb2) = uVar7;
        *(undefined4 *)((int)piVar9 + 0xcae) = uVar3;
        *(undefined2 *)(piVar9 + 0x32b) = 0x100;
        piVar9[0x2b2] = (int)(piVar9 + 0x228);
        *(undefined1 *)((int)piVar9 + 0xcee) = 10;
        piVar9[0x229] = (int)(piVar9 + 0x2b2);
        piVar9[0x34e] = 0x524143;
        uVar3 = uRam2cbf6c60;
        iVar8 = iRam2cbf6c5c;
        piVar9[0x33e] = iRam2cbf6c58;
        piVar9[0x33f] = iVar8;
        *(short *)(piVar9 + 0x340) = (short)uVar3;
        *(char *)((int)piVar9 + 0xd02) = (char)((uint)uVar3 >> 0x10);
        *(undefined2 *)((int)piVar9 + 0xdfa) = 9;
        iVar2 = iRam2cbf60c8;
        iVar1 = iRam2cbf60c4;
        iVar8 = iRam2cbf60c0;
        piVar9[0x3b5] = iRam2cbf60bc;
        piVar9[0x3b6] = iVar8;
        piVar9[0x3b7] = iVar1;
        piVar9[0x3b8] = iVar2;
        iVar2 = iRam2cbf60d8;
        iVar1 = iRam2cbf60d4;
        iVar8 = iRam2cbf60d0;
        piVar9[0x3b9] = iRam2cbf60cc;
        piVar9[0x3ba] = iVar8;
        piVar9[0x3bb] = iVar1;
        piVar9[0x3bc] = iVar2;
        uVar3 = uRam2cbf60e4;
        iVar8 = iRam2cbf60e0;
        piVar9[0x3bd] = iRam2cbf60dc;
        piVar9[0x3be] = iVar8;
        *(char *)(piVar9 + 0x3bf) = (char)uVar3;
        piVar9[0x33c] = (int)(piVar9 + 0x2b2);
        piVar9[0x33d] = 0x200dd800;
        iRam20122c8c = 0x200dd800;
        piVar9[0x2b3] = (int)(piVar9 + 0x33c);
        piRam200dd800 = piVar9 + 0x33c;
      }
    }
    cRam20122cb0 = FUN_0c9f67f8();
    uRam20122cac = FUN_0c5d7208(&UNK_0c699511,0);
    uRam20122ca8 = FUN_0c5d7220(&UNK_0c699469,0);
    iVar8 = FUN_0c31ae94(0x2cb87d88,0);
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    cRam20122cb2 = (char)iVar8;
    iVar8 = FUN_0c31ae94(0x2cb72514);
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    cRam20122cb1 = (char)iVar8;
    FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42054,4);
    iVar8 = *(int *)(param_2 + 0x18);
    if (*(char *)(iVar8 + 0xc) == '\x04') {
      FUN_0c5d8960();
      return;
    }
    uRam20122c90 = 0;
    func_0x0c4c8cd8(0x20122c94);
    FUN_0c5d62f8(param_2,0x200dd7d0,6,4);
    *(undefined1 *)(iVar8 + 0xc) = 4;
    return;
  }
  cRam20122cb0 = FUN_0c9f67f8();
  uRam20122ca4 = FUN_0c9f6878(0x2cbf5f50);
  uRam20122ca0 = FUN_0c9f6968(0x2cbf5f50,&UNK_0c699401);
  uRam20122cac = FUN_0c5d7208(&UNK_0c699511,0);
  uRam20122ca8 = FUN_0c5d7220(&UNK_0c699469,0);
  if (cRam20122cb0 != '\0') {
    FUN_0c9f681c();
  }
  iRam20122c8c = FUN_0c9f6940();
  iVar8 = FUN_0c31ae94(0x2cb87d88,0);
  if (iVar8 != 0) {
    iVar8 = 1;
  }
  cRam20122cb2 = (char)iVar8;
  iVar8 = FUN_0c31ae94(0x2cb72514);
  if (iVar8 != 0) {
    iVar8 = 1;
  }
  cRam20122cb1 = (char)iVar8;
  FUN_0c130d20(6,0x2cbf6c78,0x2cbf5f50,0x2cd42020,cRam20122cb2);
  FUN_0c130d20(6,0x2cbf6c9c,0x2cbf5f50,0x2cd42020,cRam20122cb1);
  if ((cRam20122cb0 == '\0') || (cRam20122cb2 == '\0')) {
    FUN_0c5d6b38(3);
joined_r0x0c5d8dd2:
    if (cRam20122cb2 == '\0') goto LAB_0c5d8dd4;
  }
  else if (iRam20122c8c != *(int *)(iRam20122c8c + 4)) {
    uRam20122cb3 = 1;
    FUN_0c5d6b38(3);
    goto joined_r0x0c5d8dd2;
  }
  if (cRam20122cb1 == '\0') {
    FUN_0c5d6b38(3);
  }
LAB_0c5d8dd4:
  FUN_0c5de2d0();
  return;
}


