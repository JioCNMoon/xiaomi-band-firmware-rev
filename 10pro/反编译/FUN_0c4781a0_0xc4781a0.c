// FUN_0c4781a0 @ 0xc4781a0  (thumb)

void FUN_0c4781a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  int iStack_10;
  
  iStack_10 = param_3 >> 0xf;
  *(int *)(unaff_r7 + 0x40) = iStack_10;
  iRam201113d0 = iRam201113d0 + -1;
  FUN_0c130d20(4,0x2cba2a38,0x2cba48a8,0x2cd22f9c,iRam201113d0);
  iVar1 = iRam201113d0;
  if ((iRam201113d0 == 0) && (iRam201113d4 != 0)) {
    FUN_0c9e5108();
    iRam201113d4 = iVar1;
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 5;
    uStack_c8 = 0x18;
    uVar2 = PcCmd(auStack_d0);
    FUN_0c130d20(6,0x2cba2a24,0x2cba2a10,0x2cd22fbc,uVar2);
    FUN_0c130d20(4,0x2cba2a70,0x2cba48a8,0x2cd22f9c);
  }
  return;
}


