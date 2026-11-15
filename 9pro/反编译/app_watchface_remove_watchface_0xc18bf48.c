// app_watchface_remove_watchface @ 0xc18bf48  (thumb)

void app_watchface_remove_watchface(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *unaff_r4;
  uint unaff_r5;
  code *pcVar11;
  undefined4 unaff_r6;
  int *piVar12;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  cVar2 = *(char *)(unaff_r7 + 0x38);
  if (in_CY && !in_ZR) {
    return;
  }
  iVar4 = func_0x0c44100a(param_2,0);
  *(int *)(unaff_r7 + 0xc) = iVar4;
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c6712f2,0x2c671504);
    return;
  }
  iVar4 = unaff_r4[0x10];
  uVar3 = (undefined1)unaff_r5;
  if (iVar4 != 0) {
    uVar5 = func_0x0c440fd6();
    if (uVar5 < 0x18) {
      *(uint *)(unaff_r7 + 4) = uVar5;
      iVar6 = func_0x0c441034();
      iVar10 = *(int *)(unaff_r7 + 4);
      if (iVar6 == *(int *)(iVar4 + 8)) {
        iVar6 = 0;
      }
      else {
        (**(code **)(*unaff_r4 + 0x3c))();
        *(int *)(iVar4 + 8) = iVar6;
        iVar10 = *(int *)(unaff_r7 + 4);
        iVar6 = *(int *)(unaff_r7 + 0xc);
      }
      *(undefined1 *)(iVar4 + 0x10) = uVar3;
      *(undefined4 *)(iVar4 + 0xc) = unaff_r6;
      if ((*(byte *)(iVar4 + 0x12) == 0) || (*(byte *)(iVar4 + 0x12) < unaff_r5)) {
        *(undefined1 *)(iVar4 + 0x12) = uVar3;
      }
      if ((*(byte *)(iVar4 + 0x11) == 0) || (unaff_r5 < *(byte *)(iVar4 + 0x11))) {
        *(undefined1 *)(iVar4 + 0x11) = uVar3;
      }
      iVar9 = *(int *)(iVar4 + 0x14);
      uVar7 = uVar3;
      if (iVar9 != 0) {
        uVar7 = (char)((iVar9 * (uint)*(byte *)(iVar4 + 0x13) + unaff_r5) / (iVar9 + 1U));
      }
      *(undefined1 *)(iVar4 + 0x13) = uVar7;
      *(uint *)(iVar4 + 0x14) = iVar9 + 1U;
      iVar4 = iVar4 + (iVar10 * 4 + (unaff_r5 >> 5)) * 4;
      *(uint *)(iVar4 + 0x28) = 1 << (unaff_r5 & 0x1f) | *(uint *)(iVar4 + 0x28);
      func_0x0c06b0e8(7,0x2c672085,0x2c671504,unaff_r4[6]);
      if ((unaff_r4[0xb] == 0) || (iVar6 != 0)) {
        create_bottom_item();
        pcVar11 = *(code **)(*unaff_r4 + 0x5c);
        func_0x0c441034();
        (*pcVar11)();
        func_0x0c06b0e8(6,0x2c67210d,0x2c671504,0x249);
      }
      else if (cVar2 == '\0') {
        *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
      }
      else {
        get_installed_watchface_literal();
      }
      FUN_0c187aec();
      goto LAB_0c18bfa6;
    }
    func_0x0c06b0e8(3,0x2c672074,0x2c671504);
  }
  func_0x0c06b0e8(3,0x2c6720fd,0x2c671504,0x2c6720ea);
LAB_0c18bfa6:
  piVar12 = (int *)unaff_r4[0x28];
  if (piVar12 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c672140,0x2c671504,0xfffffffd);
  }
  else {
    *(int **)(unaff_r7 + 4) = unaff_r4 + 0x1e;
    iVar4 = func_0x0c441034();
    uVar8 = *(undefined4 *)(unaff_r7 + 4);
    if (iVar4 == *piVar12) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
    }
    else {
      (**(code **)(*unaff_r4 + 0x3c))();
      uVar8 = *(undefined4 *)(unaff_r7 + 4);
      *piVar12 = iVar4;
    }
    uVar1 = *(ushort *)((int)piVar12 + 10);
    if ((uVar1 == 0) || (*(byte *)((int)piVar12 + 9) == 0)) {
      *(undefined1 *)((int)piVar12 + 10) = 1;
      *(undefined1 *)((int)piVar12 + 9) = uVar3;
      *(undefined1 *)((int)piVar12 + 0xb) = 0;
      piVar12[7] = unaff_r5;
    }
    else {
      if (piVar12[7] == 0) {
        piVar12[7] = (uint)uVar1 * (uint)*(byte *)((int)piVar12 + 9);
      }
      iVar4 = piVar12[7];
      piVar12[7] = iVar4 + unaff_r5;
      *(ushort *)((int)piVar12 + 10) = uVar1 + 1;
      *(char *)((int)piVar12 + 9) = (char)((iVar4 + unaff_r5) / (uint)(ushort)(uVar1 + 1));
    }
    piVar12[(unaff_r5 >> 5) + 3] = 1 << (unaff_r5 & 0x1f) | piVar12[(unaff_r5 >> 5) + 3];
    if ((unaff_r4[0x23] == 0) || (*(int *)(unaff_r7 + 0xc) != 0)) {
      *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
      create_bottom_item();
      pcVar11 = *(code **)(*unaff_r4 + 0x5c);
      func_0x0c441034();
      uVar8 = (*pcVar11)();
      func_0x0c06b0e8(6,0x2c672158,0x2c671504,uVar8);
    }
    else if (cVar2 == '\0') {
      *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
    }
    else {
      get_installed_watchface_literal();
    }
    FUN_0c187aec();
  }
  if (*(int *)(unaff_r7 + 8) != 0) {
    piVar12 = (int *)unaff_r4[0x1c];
    if (piVar12 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c67217c,0x2c671504,0xfffffffd);
    }
    else {
      iVar4 = func_0x0c441034();
      if (iVar4 == *piVar12) {
        iVar4 = 0;
      }
      else {
        (**(code **)(*unaff_r4 + 0x3c))();
        *piVar12 = iVar4;
        iVar4 = *(int *)(unaff_r7 + 8);
      }
      if (unaff_r5 < 0x51) {
        if (unaff_r5 < 0x33) {
          if (unaff_r5 < 0x1a) {
            *(short *)((int)piVar12 + 0x12) = *(short *)((int)piVar12 + 0x12) + 1;
          }
          else {
            *(short *)(piVar12 + 4) = (short)piVar12[4] + 1;
          }
        }
        else {
          *(short *)((int)piVar12 + 0xe) = *(short *)((int)piVar12 + 0xe) + 1;
        }
      }
      else {
        *(short *)(piVar12 + 3) = (short)piVar12[3] + 1;
      }
      *(short *)((int)piVar12 + 10) = *(short *)((int)piVar12 + 10) + 1;
      func_0x0c06b0e8(4,0x2c672195,0x2c671504,(short)piVar12[3]);
      if ((unaff_r4[0x17] == 0) || (iVar4 != 0)) {
        create_bottom_item();
        pcVar11 = *(code **)(*unaff_r4 + 0x5c);
        func_0x0c441034();
        (*pcVar11)();
        func_0x0c06b0e8(6,0x2c6721d4,0x2c671504,0x26d);
      }
      else if (cVar2 == '\0') {
        *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
      }
      else {
        get_installed_watchface_literal();
      }
      FUN_0c187aec();
    }
  }
  iVar4 = FUN_0c1894a0();
  if (iVar4 != 0) {
    FUN_0c187ac8();
  }
  return;
}


