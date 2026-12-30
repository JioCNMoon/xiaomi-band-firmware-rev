// FUN_0c397004 @ 0xc397004  (thumb)

void FUN_0c397004(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_90;
  int iStack_8c;
  int aiStack_88 [28];
  
  FUN_0c130d20(7,0x2cb76f14,0x2cb767a4);
  uStack_90 = 0;
  iStack_8c = 0;
  aiStack_88[0] = 0;
  aiStack_88[1] = 0;
  FUN_0c141fe0(0,&uStack_90);
  uVar1 = uStack_90 * 0x3e01;
  iVar4 = iStack_8c +
          ((((iStack_8c << 5 | uStack_90 >> 0x1b) - iStack_8c) -
           (uint)(uStack_90 * 0x20 < uStack_90)) * 0x200 | uStack_90 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_90 * 0x3e00,uStack_90);
  uVar2 = aiStack_88[0] / 1000;
  uVar5 = uStack_90 * 0xf8040;
  bVar6 = CARRY4(uStack_90 * 999999,uStack_90);
  uVar3 = uStack_90 * 1000000;
  uStack_90 = uVar3 + uVar2;
  iStack_8c = iStack_8c +
              (((iVar4 * 0x40 | uVar1 >> 0x1a) - iVar4) - (uint)(uVar5 < uVar1)) + (uint)bVar6 +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  func_0x0c4c8db0(aiStack_88,param_2 + 0x10,0x70);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x88),&uStack_90,uRam2cd11358);
  return;
}


