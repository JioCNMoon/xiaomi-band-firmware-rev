// FUN_0c57fc6a @ 0xc57fc6a  (thumb)

void FUN_0c57fc6a(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_b8;
  int iStack_b4;
  int aiStack_b0 [38];
  
  if (sRam201043b0 == 0x11) {
    *(undefined2 *)(param_2 + 8) = 0x11;
  }
  uStack_b8 = 0;
  iStack_b4 = 0;
  aiStack_b0[0] = 0;
  aiStack_b0[1] = 0;
  FUN_0ca61a5c(1,&uStack_b8);
  uVar1 = uStack_b8 * 0x3e01;
  iVar4 = iStack_b4 +
          ((((iStack_b4 << 5 | uStack_b8 >> 0x1b) - iStack_b4) -
           (uint)(uStack_b8 * 0x20 < uStack_b8)) * 0x200 | uStack_b8 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_b8 * 0x3e00,uStack_b8);
  uVar2 = aiStack_b0[0] / 1000;
  uVar5 = uStack_b8 * 0xf8040;
  bVar6 = CARRY4(uStack_b8 * 999999,uStack_b8);
  uVar3 = uStack_b8 * 1000000;
  uStack_b8 = uVar3 + uVar2;
  iStack_b4 = iStack_b4 +
              (((iVar4 * 0x40 | uVar1 >> 0x1a) - iVar4) - (uint)(uVar5 < uVar1)) + (uint)bVar6 +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  func_0x0c595e30(aiStack_b0,param_2 + 8,0x98);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x28),&uStack_b8,uRam2ce0a81c);
  return;
}


