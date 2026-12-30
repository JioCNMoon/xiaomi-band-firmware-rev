// FUN_0c59f0b0 @ 0xc59f0b0  (thumb)

void FUN_0c59f0b0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  
  iVar1 = *(int *)(param_1 + 0x18);
  uVar3 = (uint)*(byte *)(iVar1 + 8);
  FUN_0c130d20(6,0x2cbe4fb8,0x2cb8d474,0x2cd3d808,uVar3);
  uVar2 = (uint)*(byte *)(iVar1 + 8);
  if ((uVar2 == 0) && (uRam2011f874 != 0)) {
    FUN_0c9e5108();
    uRam2011f874 = uVar2;
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x101;
    PcCmd(auStack_d0);
    FUN_0c130d20(6,0x2cbdabe8,0x2cb8d474,0x2cd3d86c,uVar3);
    return;
  }
  return;
}


