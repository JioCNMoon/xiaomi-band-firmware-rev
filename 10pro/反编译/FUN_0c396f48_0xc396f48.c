// FUN_0c396f48 @ 0xc396f48  (thumb)

void FUN_0c396f48(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_68;
  int iStack_64;
  int aiStack_60 [18];
  
  FUN_0c130d20(7,0x2cb76efc,0x2cb767a4,*(undefined1 *)(param_2 + 0x10));
  uStack_68 = 0;
  iStack_64 = 0;
  aiStack_60[0] = 0;
  aiStack_60[1] = 0;
  FUN_0c141fe0(0,&uStack_68);
  uVar1 = uStack_68 * 0x3e01;
  iVar4 = iStack_64 +
          ((((iStack_64 << 5 | uStack_68 >> 0x1b) - iStack_64) -
           (uint)(uStack_68 * 0x20 < uStack_68)) * 0x200 | uStack_68 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_68 * 0x3e00,uStack_68);
  uVar2 = aiStack_60[0] / 1000;
  uVar5 = uStack_68 * 0xf8040;
  bVar6 = CARRY4(uStack_68 * 999999,uStack_68);
  uVar3 = uStack_68 * 1000000;
  uStack_68 = uVar3 + uVar2;
  iStack_64 = iStack_64 +
              (((iVar4 * 0x40 | uVar1 >> 0x1a) - iVar4) - (uint)(uVar5 < uVar1)) + (uint)bVar6 +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  func_0x0c4c8db0(aiStack_60,(undefined1 *)(param_2 + 0x10),0x48);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x84),&uStack_68,uRam2cd11360);
  return;
}


