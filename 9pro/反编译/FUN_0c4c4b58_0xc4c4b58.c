// FUN_0c4c4b58 @ 0xc4c4b58  (thumb)

int FUN_0c4c4b58(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_ac;
  int iStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  iVar1 = iRam200ee2c0;
  if (iRam200ee2c0 != 0) {
    func_0x0c4349c0(auStack_8c,0);
    func_0x0c4349c0(&iStack_a8,0,0x18);
    fStack_7c = (float)(uint)param_1[0x3c];
    uStack_88 = param_1[3];
    uStack_84 = param_1[4];
    uStack_80 = param_1[5];
    auStack_8c[0] = (undefined1)param_1[0x2e];
    uStack_78 = *param_1;
    uStack_74 = param_1[1];
    uStack_70 = uRam200ee2bc;
    uStack_90 = param_1[0x2f];
    iVar1 = FUN_0c4c1a20(uRam200ee2c4,&uStack_90,&iStack_a8);
    if (0 < iVar1) {
      if ((iStack_a8 << 0x1b < 0) && (iVar1 = FUN_0c4c0024(0x43,&uStack_ac), iVar1 != 0)) {
        uVar3 = uRam200ee2f0 + 1;
        uRam200ee2f0 = uVar3;
        func_0x0c4349c0(auStack_64,0,0x54);
        fStack_5c = (float)uVar3;
        uStack_68 = uStack_ac;
        uStack_60 = 0x3f800000;
        iVar1 = 1;
        FUN_0c4c004c(&uStack_68);
      }
      else {
        iVar1 = 0;
      }
      if ((iStack_a8 << 0x1a < 0) && (iVar2 = FUN_0c4c0024(0x44,&uStack_ac), iVar2 != 0)) {
        uVar3 = uRam200ee2f4 + 1;
        uRam200ee2f4 = uVar3;
        func_0x0c4349c0(auStack_64,0,0x54);
        fStack_5c = (float)uVar3;
        fStack_58 = (float)(longlong)*piStack_94;
        fStack_54 = (float)(longlong)piStack_94[1];
        uStack_68 = uStack_ac;
        uStack_60 = 0x3f800000;
        FUN_0c4c004c(&uStack_68);
        iVar1 = iVar1 + 1;
      }
      if ((iStack_a8 << 0x1e < 0) && (iVar2 = FUN_0c4c0024(0x45,&uStack_ac), iVar2 != 0)) {
        uVar3 = uRam200ee2f8 + 1;
        uRam200ee2f8 = uVar3;
        func_0x0c4349c0(auStack_64,0,0x54);
        fStack_5c = (float)uVar3;
        fStack_58 = (float)(longlong)*piStack_a4;
        uStack_68 = uStack_ac;
        uStack_60 = 0x3f800000;
        FUN_0c4c004c(&uStack_68);
        iVar1 = iVar1 + 1;
      }
      if ((iStack_a8 << 0x1d < 0) && (iVar2 = FUN_0c4c0024(0x46,&uStack_ac), iVar2 != 0)) {
        uVar3 = uRam200ee2fc + 1;
        uRam200ee2fc = uVar3;
        func_0x0c4349c0(auStack_64,0,0x54);
        fStack_5c = (float)uVar3;
        fStack_58 = (float)(longlong)*piStack_a0;
        uStack_68 = uStack_ac;
        uStack_60 = 0x3f800000;
        FUN_0c4c004c(&uStack_68);
        iVar1 = iVar1 + 1;
      }
      if ((iStack_a8 << 0x1c < 0) && (iVar2 = FUN_0c4c0024(0x47,&uStack_ac), iVar2 != 0)) {
        uVar3 = uRam200ee300 + 1;
        uRam200ee300 = uVar3;
        func_0x0c4349c0(auStack_64,0,0x54);
        fStack_5c = (float)uVar3;
        uStack_68 = uStack_ac;
        uStack_60 = 0x3f800000;
        FUN_0c4c004c(&uStack_68);
        iVar1 = iVar1 + 1;
      }
    }
  }
  return iVar1;
}


