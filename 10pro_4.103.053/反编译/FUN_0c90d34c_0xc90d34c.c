// FUN_0c90d34c @ 0xc90d34c  (thumb)

void FUN_0c90d34c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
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
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if ((*(short *)(param_2 + 8) == 0x1b) || (iVar2 = func_0x0c595ce0(0x2ce06328), iVar2 == 1)) {
    iVar2 = func_0x0c596998(param_2);
    iVar3 = func_0x0c5976f0(param_2);
    if (iVar2 == 0x19) {
      puVar4 = (undefined4 *)func_0x0c596908(param_2);
      *puVar4 = *(undefined4 *)(iVar3 + 0x44);
      return;
    }
    if (iVar2 == 0x1b) {
      iVar2 = func_0x0c5976f0();
      uVar1 = func_0x0c596218(param_2);
      func_0x0c5972e0(iVar2,&iStack_11c);
      iVar3 = func_0x0c596100(iVar2,0,0x68);
      aiStack_98[0] = iVar3;
      aiStack_98[0] = func_0x0c596100(iVar2,0,0x69);
      iVar8 = iStack_11c - iVar3;
      iVar3 = iVar3 + iStack_114;
      iVar9 = aiStack_98[0] + iStack_110;
      iVar7 = iStack_118 - aiStack_98[0];
      uVar6 = (*(byte *)(iVar2 + 0x4c) + 9) / 10;
      if (uVar6 != 0) {
        if (*(byte *)(iVar2 + 0x4c) < 0x65) {
          uVar6 = uVar6 - 1;
        }
        else {
          uVar6 = 9;
        }
      }
      if ((int)((uint)*(byte *)(iVar2 + 0x6e) << 0x1f) < 0) {
        iVar5 = 0x2ce062b4;
      }
      else {
        iVar5 = 0x2ce062dc;
      }
      uVar10 = *(undefined4 *)(iVar5 + uVar6 * 4);
      iStack_11c = iVar8;
      iStack_118 = iVar7;
      iStack_114 = iVar3;
      iStack_110 = iVar9;
      iVar5 = func_0x0c596000(uVar10,auStack_128);
      if (iVar5 == 1) {
        func_0x0c595bc0(aiStack_98);
        func_0x0c597050(iVar2,0,aiStack_98);
        iVar3 = (iVar3 - iVar8) + 1;
        iStack_68 = (int)((uint)(uStack_124 >> 1) + iVar3 * 0x100) / (int)(uint)uStack_124;
        iVar7 = (iVar9 - iVar7) + 1;
        iStack_64 = (int)((uint)(uStack_122 >> 1) + iVar7 * 0x100) / (int)(uint)uStack_122;
        iStack_104 = (uint)uStack_124 + iStack_11c + -1;
        iStack_10c = iStack_11c;
        iStack_100 = (uint)uStack_122 + iStack_118 + -1;
        iStack_108 = iStack_118;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_7c = uVar10;
        func_0x0c596a08(uVar1,aiStack_98,&iStack_10c);
        if ((int)((uint)*(byte *)(iVar2 + 0x6e) << 0x1e) < 0) {
          func_0x0c597250(auStack_fc);
          func_0x0c596cb0(iVar2,0x20000,auStack_fc);
          uStack_c4 = 0xffff;
          uStack_c2 = 0xff;
          func_0x0c595ee0(auStack_134,4,0x2cc8e008,*(undefined1 *)(iVar2 + 0x4c));
          func_0x0c596f78(&iStack_130,auStack_134,uStack_d0,uStack_b4,uStack_b8,0x1fffffff,0);
          iStack_10c = iStack_11c + (iVar3 - iStack_130) / 2;
          iStack_108 = iStack_118 + (iVar7 - iStack_12c) / 2;
          iStack_100 = iStack_12c + iStack_108;
          iStack_104 = iStack_130 + iStack_10c;
          puStack_e0 = auStack_134;
          func_0x0c595e10(uVar1,auStack_fc,&iStack_10c);
          return;
        }
      }
      return;
    }
  }
  return;
}


