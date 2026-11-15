// guesture_settings @ 0xc34121e  (FUN_0c3a2658)

undefined4 guesture_settings(int param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte *extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  byte *unaff_r5;
  uint uStack_24;
  uint uStack_20;
  uint auStack_1c [2];
  
  uStack_24 = param_4;
  uStack_20 = param_4;
  auStack_1c[0] = param_4;
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == (byte *)0x0)) {
    func_0x0c124180(0x2cb6946c,0x452,0);
    param_2 = extraout_r1;
  }
  else {
    uVar5 = (uint)*param_2;
    unaff_r4 = param_1;
    if (uVar5 != 0x31) {
      bVar1 = param_2[1];
      bVar2 = param_2[2];
      uVar4 = (*(ushort *)(param_2 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8);
      uVar6 = uVar5;
      goto LAB_0c34124a;
    }
  }
  func_0x0c12ab90(param_2,0x2cb62748,&uStack_24,&uStack_20,auStack_1c);
  bVar1 = unaff_r5[1];
  uVar5 = (uint)*unaff_r5;
  bVar2 = unaff_r5[2];
  uVar6 = uStack_24 & 0xff;
  uVar4 = (auStack_1c[0] | uStack_20 << 8) & 0xffff;
LAB_0c34124a:
  func_0x0c130d20(6,0x2cb694b4,0x2cd07db0,0x460,uVar5,bVar1,bVar2,uVar6,uVar4);
  if (uVar4 < 0x898) {
    uVar5 = 0x898;
  }
  else {
    uVar5 = 0xa8c;
    if (uVar4 < 0xa8d) {
      uVar5 = uVar4;
    }
  }
  *(uint *)(unaff_r4 + 0x434) = uVar5;
  uVar3 = (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0xd8))
                    (uVar5,0,*(undefined2 *)(unaff_r4 + 0x5c0));
  *(undefined1 *)(unaff_r4 + 0x42d) = uVar3;
  (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x54))(unaff_r4,1);
  return 0;
}


