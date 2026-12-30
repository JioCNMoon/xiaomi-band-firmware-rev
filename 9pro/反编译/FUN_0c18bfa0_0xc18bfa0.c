// FUN_0c18bfa0 @ 0xc18bfa0  (thumb)

void FUN_0c18bfa0(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r4;
  uint unaff_r5;
  code *pcVar4;
  int *piVar5;
  int unaff_r7;
  int unaff_r9;
  
  FUN_0c06b0e8(param_1,0x2c6720fd);
  piVar5 = (int *)unaff_r4[0x28];
  if (piVar5 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c672140,0x2c671504,0xfffffffd);
  }
  else {
    *(int **)(unaff_r7 + 4) = unaff_r4 + 0x1e;
    iVar2 = FUN_0c441034();
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    if (iVar2 == *piVar5) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
    }
    else {
      (**(code **)(*unaff_r4 + 0x3c))();
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      *piVar5 = iVar2;
    }
    uVar1 = *(ushort *)((int)piVar5 + 10);
    if ((uVar1 == 0) || (*(byte *)((int)piVar5 + 9) == 0)) {
      *(undefined1 *)((int)piVar5 + 10) = 1;
      *(char *)((int)piVar5 + 9) = (char)unaff_r5;
      *(undefined1 *)((int)piVar5 + 0xb) = 0;
      piVar5[7] = unaff_r5;
    }
    else {
      if (piVar5[7] == 0) {
        piVar5[7] = (uint)uVar1 * (uint)*(byte *)((int)piVar5 + 9);
      }
      iVar2 = piVar5[7];
      piVar5[7] = iVar2 + unaff_r5;
      *(ushort *)((int)piVar5 + 10) = uVar1 + 1;
      *(char *)((int)piVar5 + 9) = (char)((iVar2 + unaff_r5) / (uint)(ushort)(uVar1 + 1));
    }
    piVar5[(unaff_r5 >> 5) + 3] = 1 << (unaff_r5 & 0x1f) | piVar5[(unaff_r5 >> 5) + 3];
    if ((unaff_r4[0x23] == 0) || (*(int *)(unaff_r7 + 0xc) != 0)) {
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      FUN_0c18b924();
      pcVar4 = *(code **)(*unaff_r4 + 0x5c);
      FUN_0c441034();
      uVar3 = (*pcVar4)();
      FUN_0c06b0e8(6,0x2c672158,0x2c671504,uVar3);
    }
    else if (unaff_r9 == 0) {
      *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
    }
    else {
      get_installed_watchface_literal();
    }
    FUN_0c187aec();
  }
  if (*(int *)(unaff_r7 + 8) != 0) {
    piVar5 = (int *)unaff_r4[0x1c];
    if (piVar5 == (int *)0x0) {
      FUN_0c06b0e8(3,0x2c67217c,0x2c671504,0xfffffffd);
    }
    else {
      iVar2 = FUN_0c441034();
      if (iVar2 == *piVar5) {
        iVar2 = 0;
      }
      else {
        (**(code **)(*unaff_r4 + 0x3c))();
        *piVar5 = iVar2;
        iVar2 = *(int *)(unaff_r7 + 8);
      }
      if (unaff_r5 < 0x51) {
        if (unaff_r5 < 0x33) {
          if (unaff_r5 < 0x1a) {
            *(short *)((int)piVar5 + 0x12) = *(short *)((int)piVar5 + 0x12) + 1;
          }
          else {
            *(short *)(piVar5 + 4) = (short)piVar5[4] + 1;
          }
        }
        else {
          *(short *)((int)piVar5 + 0xe) = *(short *)((int)piVar5 + 0xe) + 1;
        }
      }
      else {
        *(short *)(piVar5 + 3) = (short)piVar5[3] + 1;
      }
      *(short *)((int)piVar5 + 10) = *(short *)((int)piVar5 + 10) + 1;
      FUN_0c06b0e8(4,0x2c672195,0x2c671504,(short)piVar5[3]);
      if ((unaff_r4[0x17] == 0) || (iVar2 != 0)) {
        FUN_0c18b924();
        pcVar4 = *(code **)(*unaff_r4 + 0x5c);
        FUN_0c441034();
        (*pcVar4)();
        FUN_0c06b0e8(6,0x2c6721d4,0x2c671504,0x26d);
      }
      else if (unaff_r9 == 0) {
        *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
      }
      else {
        get_installed_watchface_literal();
      }
      FUN_0c187aec();
    }
  }
  iVar2 = FUN_0c1894a0();
  if (iVar2 != 0) {
    FUN_0c187ac8();
  }
  return;
}


