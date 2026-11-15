// watchface_config_get_watchface_type @ 0xc18bf34  (thumb)

void watchface_config_get_watchface_type
               (int *param_1,undefined4 param_2,uint param_3,int param_4,char param_5,
               undefined1 param_6)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  short sVar8;
  code *pcVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iStack_2c;
  
  if (99 < param_3 - 1) {
    return;
  }
  iStack_2c = func_0x0c44100a(param_2,0);
  if (iStack_2c == 0) {
    func_0x0c06b0e8(3,0x2c6712f2,0x2c671504,param_2);
    return;
  }
  iVar11 = param_1[0x10];
  piVar10 = param_1 + 6;
  uVar2 = (undefined1)param_3;
  if (iVar11 == 0) {
    iVar11 = -3;
  }
  else {
    uVar3 = func_0x0c440fd6(param_2);
    if (uVar3 < 0x18) {
      iVar4 = func_0x0c441034();
      if (iVar4 == *(int *)(iVar11 + 8)) {
        iVar4 = 0;
      }
      else {
        (**(code **)(*param_1 + 0x3c))(param_1,piVar10);
        *(int *)(iVar11 + 8) = iVar4;
        iVar4 = iStack_2c;
      }
      *(undefined1 *)(iVar11 + 0x10) = uVar2;
      *(undefined4 *)(iVar11 + 0xc) = param_2;
      if ((*(byte *)(iVar11 + 0x12) == 0) || (*(byte *)(iVar11 + 0x12) < param_3)) {
        *(undefined1 *)(iVar11 + 0x12) = uVar2;
      }
      if ((*(byte *)(iVar11 + 0x11) == 0) || (param_3 < *(byte *)(iVar11 + 0x11))) {
        *(undefined1 *)(iVar11 + 0x11) = uVar2;
      }
      iVar7 = *(int *)(iVar11 + 0x14);
      uVar6 = uVar2;
      if (iVar7 != 0) {
        uVar6 = (char)((iVar7 * (uint)*(byte *)(iVar11 + 0x13) + param_3) / (iVar7 + 1U));
      }
      *(undefined1 *)(iVar11 + 0x13) = uVar6;
      *(uint *)(iVar11 + 0x14) = iVar7 + 1U;
      iVar11 = iVar11 + (uVar3 * 4 + (param_3 >> 5)) * 4;
      *(uint *)(iVar11 + 0x28) = 1 << (param_3 & 0x1f) | *(uint *)(iVar11 + 0x28);
      iVar11 = param_1[0xe];
      uVar3 = param_3;
      iVar7 = iVar4;
      func_0x0c06b0e8(7,0x2c672085,0x2c671504,param_1[6],iVar11,param_1[0xf],param_1[0xb],param_2,
                      param_3,iVar4);
      if ((param_1[0xb] == 0) || (iVar4 != 0)) {
        create_bottom_item(param_1,piVar10);
        pcVar9 = *(code **)(*param_1 + 0x5c);
        uVar5 = func_0x0c441034();
        iVar11 = (*pcVar9)(param_1,0x29,piVar10,uVar5);
        func_0x0c06b0e8(6,0x2c67210d,0x2c671504,0x249,iVar11,param_1[0xb],param_1[0xe],param_1[0xf],
                        uVar3,iVar7);
      }
      else if (param_5 == '\0') {
        *(undefined1 *)((int)param_1 + 0xe) = 1;
      }
      else {
        get_installed_watchface_literal(param_1,piVar10);
      }
      FUN_0c187aec(param_1,0x29);
      goto LAB_0c18bfa6;
    }
    func_0x0c06b0e8(3,0x2c672074,0x2c671504);
    iVar11 = -4;
  }
  func_0x0c06b0e8(3,0x2c6720fd,0x2c671504,0x2c6720ea,iVar11);
LAB_0c18bfa6:
  piVar10 = (int *)param_1[0x28];
  if (piVar10 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c672140,0x2c671504,0xfffffffd,iVar11);
  }
  else {
    iVar4 = func_0x0c441034();
    if (iVar4 == *piVar10) {
      iStack_2c = 0;
    }
    else {
      (**(code **)(*param_1 + 0x3c))(param_1);
      *piVar10 = iVar4;
    }
    uVar1 = *(ushort *)((int)piVar10 + 10);
    if ((uVar1 == 0) || (*(byte *)((int)piVar10 + 9) == 0)) {
      *(undefined1 *)((int)piVar10 + 10) = 1;
      *(undefined1 *)((int)piVar10 + 9) = uVar2;
      *(undefined1 *)((int)piVar10 + 0xb) = 0;
      piVar10[7] = param_3;
    }
    else {
      if (piVar10[7] == 0) {
        piVar10[7] = (uint)uVar1 * (uint)*(byte *)((int)piVar10 + 9);
      }
      iVar4 = piVar10[7];
      piVar10[7] = iVar4 + param_3;
      *(ushort *)((int)piVar10 + 10) = uVar1 + 1;
      *(char *)((int)piVar10 + 9) = (char)((iVar4 + param_3) / (uint)(ushort)(uVar1 + 1));
    }
    piVar10[(param_3 >> 5) + 3] = 1 << (param_3 & 0x1f) | piVar10[(param_3 >> 5) + 3];
    if ((param_1[0x23] == 0) || (iStack_2c != 0)) {
      create_bottom_item(param_1);
      pcVar9 = *(code **)(*param_1 + 0x5c);
      uVar5 = func_0x0c441034();
      uVar5 = (*pcVar9)(param_1,0x2a,param_1 + 0x1e,uVar5);
      iVar11 = param_1[0x23];
      func_0x0c06b0e8(6,0x2c672158,0x2c671504,uVar5,iVar11);
    }
    else if (param_5 == '\0') {
      *(undefined1 *)((int)param_1 + 0xe) = 1;
    }
    else {
      get_installed_watchface_literal(param_1);
    }
    FUN_0c187aec(param_1,0x2a);
  }
  if (param_4 != 0) {
    piVar10 = (int *)param_1[0x1c];
    piVar12 = param_1 + 0x12;
    if (piVar10 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c67217c,0x2c671504,0xfffffffd,iVar11);
    }
    else {
      iVar11 = func_0x0c441034();
      if (iVar11 == *piVar10) {
        iVar11 = 0;
      }
      else {
        (**(code **)(*param_1 + 0x3c))(param_1,piVar12);
        *piVar10 = iVar11;
        iVar11 = param_4;
      }
      if (param_3 < 0x51) {
        if (param_3 < 0x33) {
          if (param_3 < 0x1a) {
            *(short *)((int)piVar10 + 0x12) = *(short *)((int)piVar10 + 0x12) + 1;
          }
          else {
            *(short *)(piVar10 + 4) = (short)piVar10[4] + 1;
          }
        }
        else {
          *(short *)((int)piVar10 + 0xe) = *(short *)((int)piVar10 + 0xe) + 1;
        }
      }
      else {
        *(short *)(piVar10 + 3) = (short)piVar10[3] + 1;
      }
      sVar8 = *(short *)((int)piVar10 + 10) + 1;
      *(short *)((int)piVar10 + 10) = sVar8;
      func_0x0c06b0e8(4,0x2c672195,0x2c671504,(short)piVar10[3],*(undefined2 *)((int)piVar10 + 0xe),
                      (short)piVar10[4],*(undefined2 *)((int)piVar10 + 0x12),sVar8);
      if ((param_1[0x17] == 0) || (iVar11 != 0)) {
        create_bottom_item(param_1,piVar12);
        pcVar9 = *(code **)(*param_1 + 0x5c);
        uVar5 = func_0x0c441034();
        uVar5 = (*pcVar9)(param_1,0x2b,piVar12,uVar5);
        func_0x0c06b0e8(6,0x2c6721d4,0x2c671504,0x26d,uVar5,param_1[0x17],param_1[0x1a],
                        param_1[0x1b]);
      }
      else if (param_5 == '\0') {
        *(undefined1 *)((int)param_1 + 0xe) = 1;
      }
      else {
        get_installed_watchface_literal(param_1,piVar12);
      }
      FUN_0c187aec(param_1,0x2b);
    }
  }
  iVar11 = FUN_0c1894a0(param_1,param_4);
  if (iVar11 != 0) {
    FUN_0c187ac8(param_1,param_5,param_6);
  }
  return;
}


