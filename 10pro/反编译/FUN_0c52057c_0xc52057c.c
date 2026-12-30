// FUN_0c52057c @ 0xc52057c  (thumb)

int FUN_0c52057c(int param_1,ushort *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char in_NG;
  char in_OV;
  int iVar3;
  uint uVar4;
  char acStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  int iStack_10;
  int iStack_c;
  
  if (in_NG == in_OV) {
    iStack_10 = *(int *)(param_4 + 0x24);
    iStack_c = (int)param_2 << 10;
    if (!SBORROW4(iStack_10,0xbc)) {
      return 0x11;
    }
    param_1 = *(int *)((param_4 >> 0x11) + 0x14);
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      readjust_scroll(acStack_d8,7);
      if (acStack_d8[0] == '\0') {
        iVar1 = FUN_0c130d20(6,0x2cbc6aac,0x2cbc5fe8,0x2cd2daa0);
        return iVar1;
      }
      uVar2 = (uint)*param_2;
      iVar1 = *(int *)(param_1 + 0x18);
      uVar4 = uVar2;
      param_1 = FUN_0c130d20(6,0x2cbc6ac4,0x2cbc5fe8,0x2cd2daa0,*(undefined4 *)(iVar1 + 8),uVar2);
      iVar1 = *(int *)(iVar1 + 8);
      iRam20118970 = iVar1;
      if (iVar1 - 0x1eU < 0xd3) {
        if (uVar2 == 0) {
          FUN_0c130d20(6,0x2cbc6a44,0x2cbc5fe8,0x2cd2db20,iVar1,uVar4);
          param_1 = FUN_0c51f8cc(iVar1);
        }
        else if (0x1e < uVar2) {
          iVar3 = iVar1;
          FUN_0c130d20(6,0x2cbc6a44,0x2cbc5fe8,0x2cd2db20,iVar1,uVar4);
          FUN_0c51f8cc(iVar1);
          func_0x0c4c8980(auStack_d0,0,0xc0);
          uStack_c8 = 1;
          auStack_d0[0] = 2;
          param_1 = PcCmd(auStack_d0);
          if (iRam20118cb4 != 0) {
            FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c,iVar3);
            param_1 = FUN_0c9e5108(iRam20118cb4);
            iRam20118cb4 = 0;
          }
        }
      }
    }
  }
  return param_1;
}


