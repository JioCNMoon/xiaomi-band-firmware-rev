// FUN_0c4103c8 @ 0xc4103c8  (FUN_0c3a2658)

void FUN_0c4103c8(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = uRam2010dae8;
  uVar3 = uRam2010dae6;
  uVar2 = uRam2010dae2;
  uVar1 = uRam2010dae0;
  uVar5 = uRam2010dae2 >> 0x10;
  uVar6 = uRam2010dae2 & 0xffff;
  uVar7 = uRam2010dae8 >> 0x10;
  uVar8 = uRam2010dae8 & 0xffff;
  *(undefined1 *)(param_1 + 0x34) = uRam2010dae6;
  *(uint *)(param_1 + 0x36) = uVar4;
  *(undefined1 *)(param_1 + 0x2e) = uVar1;
  *(uint *)(param_1 + 0x30) = uVar2;
  func_0x0c130d20(6,0x2cb8d28c,0x2cb8d274,0x2cd1b400,uVar3,uVar8,uVar7,uVar1,uVar6,uVar5);
  return;
}


