// FUN_0c8eebec @ 0xc8eebec  (thumb)

int FUN_0c8eebec(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  byte bVar4;
  int unaff_r4;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [4];
  int iStack_138;
  undefined1 auStack_134 [8];
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_24;
  
  if (param_1 == (byte *)0x0) {
    FUN_0ca3dfe4(0x2ccd17e8,0x8f,0);
    param_2 = extraout_r1;
LAB_0c8eed50:
    FUN_0ca3dfe4(0x2ccd17e8,0x90,param_2);
LAB_0c8eed5a:
    if (uStack_154 < 0x800) {
LAB_0c8eec90:
      uStack_154 = 0x800;
    }
    else if (0x19000 < uStack_154) goto LAB_0c8eed68;
    uVar1 = uStack_154;
    iVar2 = FUN_0ca57fd4(uStack_154);
    if (iVar2 == 0) goto LAB_0c8eed68;
    FUN_0caa9eb8(&uStack_170,iVar2,uVar1);
    uStack_150 = uStack_170;
    uStack_14c = uStack_16c;
    uStack_148 = uStack_168;
    uStack_144 = uStack_164;
    uStack_140 = uStack_160;
    iVar3 = FUN_0caaa5ec(&uStack_150,0x2ce07a58,*(undefined4 *)(param_1 + 8));
    if (iVar3 != 0) {
      uStack_128 = uStack_144;
      bVar4 = *param_1;
      *(int *)(unaff_r4 + 8) = iVar2;
      *(undefined4 *)(unaff_r4 + 0xc) = uStack_144;
      iStack_12c = iVar2;
      goto LAB_0c8eec54;
    }
  }
  else {
    if (param_2 == 0) goto LAB_0c8eed50;
    uStack_154 = 0;
    unaff_r4 = FUN_0ca57fd4(0x128);
    if (unaff_r4 == 0) {
      return 0;
    }
    func_0x0c595e30(unaff_r4,param_1,0x114);
    *(undefined4 *)(unaff_r4 + 0x114) = 0;
    *(undefined4 *)(unaff_r4 + 0x118) = 0xffffffff;
    *(int *)(unaff_r4 + 0x124) = param_2;
    *(undefined4 *)(unaff_r4 + 0x11c) = 0;
    *(undefined1 *)(unaff_r4 + 0x120) = 0;
    iStack_138 = unaff_r4;
    func_0x0c595e30(auStack_134,param_1,0x114);
    bVar4 = *param_1;
    auStack_13c[0] = 1;
    if (bVar4 == 1) {
      if (param_1[4] != 1) goto LAB_0c8eec62;
      iVar2 = FUN_0caaa664(&uStack_154,0x2ce07a58,*(undefined4 *)(param_1 + 8));
      if (iVar2 != 0) goto LAB_0c8eed5a;
      goto LAB_0c8eec90;
    }
LAB_0c8eec54:
    if (((bVar4 & 0xf7) != 0) || (param_1[4] != 1)) {
LAB_0c8eec62:
      FUN_0c8eee04(auStack_13c);
      return unaff_r4;
    }
    iVar2 = FUN_0caaa664(&uStack_154,0x2ce42a40,*(undefined4 *)(param_1 + 8));
    if ((iVar2 == 0) || (uStack_154 < 0x800)) {
      uStack_154 = 0x800;
    }
    else if (0x19000 < uStack_154) goto LAB_0c8eed68;
    uVar1 = uStack_154;
    iVar2 = FUN_0ca57fd4(uStack_154);
    if (iVar2 == 0) goto LAB_0c8eed68;
    FUN_0caa9eb8(&uStack_170,iVar2,uVar1);
    uStack_150 = uStack_170;
    uStack_14c = uStack_16c;
    uStack_148 = uStack_168;
    uStack_144 = uStack_164;
    uStack_140 = uStack_160;
    iVar3 = FUN_0caaa5ec(&uStack_150,0x2ce42a40,*(undefined4 *)(param_1 + 8));
    if (iVar3 != 0) {
      uStack_24 = uStack_144;
      *(int *)(unaff_r4 + 8) = iVar2;
      *(undefined4 *)(unaff_r4 + 0x110) = uStack_144;
      iStack_12c = iVar2;
      goto LAB_0c8eec62;
    }
  }
  FUN_0ca57f88(iVar2);
LAB_0c8eed68:
  FUN_0ca57f88(unaff_r4);
  return 0;
}


