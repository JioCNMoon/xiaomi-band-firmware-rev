// FUN_0c5205a6 @ 0xc5205a6  (FUN_0c3a2658)

void FUN_0c5205a6(int param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char acStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    func_0x0c3fed68(acStack_d8,7);
    if (acStack_d8[0] == '\0') {
      func_0x0c130d20(6,0x2cbc6aac,0x2cbc5fe8,0x2cd2daa0);
      return;
    }
    uVar2 = (uint)*param_2;
    iVar1 = *(int *)(param_1 + 0x18);
    uVar4 = uVar2;
    func_0x0c130d20(6,0x2cbc6ac4,0x2cbc5fe8,0x2cd2daa0,*(undefined4 *)(iVar1 + 8),uVar2);
    iVar1 = *(int *)(iVar1 + 8);
    iRam20118970 = iVar1;
    if (iVar1 - 0x1eU < 0xd3) {
      if (uVar2 == 0) {
        func_0x0c130d20(6,0x2cbc6a44,0x2cbc5fe8,0x2cd2db20,iVar1,uVar4);
        func_0x0c51f8cc(iVar1);
      }
      else if (0x1e < uVar2) {
        iVar3 = iVar1;
        func_0x0c130d20(6,0x2cbc6a44,0x2cbc5fe8,0x2cd2db20,iVar1,uVar4);
        func_0x0c51f8cc(iVar1);
        func_0x0c4c8980(auStack_d0,0,0xc0);
        uStack_c8 = 1;
        auStack_d0[0] = 2;
        func_0x0c403e60(auStack_d0);
        if (iRam20118cb4 != 0) {
          func_0x0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c,iVar3);
          func_0x0c9e5108(iRam20118cb4);
          iRam20118cb4 = 0;
        }
      }
    }
  }
  return;
}


