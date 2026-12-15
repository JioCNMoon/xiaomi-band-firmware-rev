// FUN_0c90ce30 @ 0xc90ce30  (thumb)

void FUN_0c90ce30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_134 [4];
  int iStack_130;
  int iStack_12c;
  undefined1 auStack_128 [4];
  ushort uStack_124;
  ushort uStack_122;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  undefined1 auStack_fc [28];
  undefined1 *puStack_e0;
  undefined4 uStack_d0;
  undefined2 uStack_c4;
  undefined1 uStack_c2;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_98 [7];
  undefined4 uStack_7c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar1 = func_0x0c5976f0();
  uVar2 = func_0x0c596218(param_1);
  func_0x0c5972e0(iVar1,&iStack_11c);
  iVar3 = func_0x0c596100(iVar1,0,0x68);
  aiStack_98[0] = iVar3;
  aiStack_98[0] = func_0x0c596100(iVar1,0,0x69);
  iVar7 = iStack_11c - iVar3;
  iVar3 = iVar3 + iStack_114;
  iVar8 = aiStack_98[0] + iStack_110;
  iVar6 = iStack_118 - aiStack_98[0];
  uVar5 = (*(byte *)(iVar1 + 0x4c) + 9) / 10;
  if (uVar5 != 0) {
    if (*(byte *)(iVar1 + 0x4c) < 0x65) {
      uVar5 = uVar5 - 1;
    }
    else {
      uVar5 = 9;
    }
  }
  if ((int)((uint)*(byte *)(iVar1 + 0x6e) << 0x1f) < 0) {
    iVar4 = 0x2ce062b4;
  }
  else {
    iVar4 = 0x2ce062dc;
  }
  uVar9 = *(undefined4 *)(iVar4 + uVar5 * 4);
  iStack_11c = iVar7;
  iStack_118 = iVar6;
  iStack_114 = iVar3;
  iStack_110 = iVar8;
  iVar4 = func_0x0c596000(uVar9,auStack_128);
  if (iVar4 == 1) {
    func_0x0c595bc0(aiStack_98);
    func_0x0c597050(iVar1,0,aiStack_98);
    iVar3 = (iVar3 - iVar7) + 1;
    iStack_68 = (int)((uint)(uStack_124 >> 1) + iVar3 * 0x100) / (int)(uint)uStack_124;
    iVar6 = (iVar8 - iVar6) + 1;
    iStack_64 = (int)((uint)(uStack_122 >> 1) + iVar6 * 0x100) / (int)(uint)uStack_122;
    iStack_104 = (uint)uStack_124 + iStack_11c + -1;
    iStack_10c = iStack_11c;
    iStack_100 = (uint)uStack_122 + iStack_118 + -1;
    iStack_108 = iStack_118;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_7c = uVar9;
    func_0x0c596a08(uVar2,aiStack_98,&iStack_10c);
    if ((int)((uint)*(byte *)(iVar1 + 0x6e) << 0x1e) < 0) {
      func_0x0c597250(auStack_fc);
      func_0x0c596cb0(iVar1,0x20000,auStack_fc);
      uStack_c4 = 0xffff;
      uStack_c2 = 0xff;
      func_0x0c595ee0(auStack_134,4,0x2cc8e008,*(undefined1 *)(iVar1 + 0x4c));
      func_0x0c596f78(&iStack_130,auStack_134,uStack_d0,uStack_b4,uStack_b8,0x1fffffff,0);
      iStack_10c = iStack_11c + (iVar3 - iStack_130) / 2;
      iStack_108 = iStack_118 + (iVar6 - iStack_12c) / 2;
      iStack_100 = iStack_12c + iStack_108;
      iStack_104 = iStack_130 + iStack_10c;
      puStack_e0 = auStack_134;
      func_0x0c595e10(uVar2,auStack_fc,&iStack_10c);
      return;
    }
  }
  return;
}


