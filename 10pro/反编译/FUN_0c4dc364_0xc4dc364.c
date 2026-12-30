// FUN_0c4dc364 @ 0xc4dc364  (thumb)

void FUN_0c4dc364(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  if ((*(int *)(param_1 + 0x18) != 0) && (iVar2 = FUN_0c4ba2a4(), iVar2 != 0)) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_0c130d20(6,0x2cbb9684,0x2cb7aa24,0x2cd2a11c);
    }
    else {
      pcVar4 = *(char **)(param_1 + 0x18);
      FUN_0c130d20(6,0x2cb9afdc,0x2cb7aa24,0x2cd2a11c,*pcVar4,
                   ((uint)(byte)pcVar4[4] << 0x1e) >> 0x1f,pcVar4[4] & 1);
      uVar5 = -((int)((uint)(byte)pcVar4[4] << 0x1e) >> 0x1f);
      if ((*pcVar4 == '\0') && (bRam200d55c4 != uVar5)) {
        bVar1 = (byte)(((uint)(byte)pcVar4[4] << 0x1e) >> 0x1f);
        if (uVar5 == 0) {
          bRam20114b9c = bVar1;
          if ((iRam20114ba4 != 0) && (iRam20114ba0 != 0)) {
            func_0x0c4c8960(iRam20114ba4,1);
            func_0x0c4c8960(iRam20114ba0,1);
            iVar2 = iRam20114ba8;
            if (iRam20114ba8 != 0) {
              iVar3 = FUN_0c512028(iRam20114ba8);
              if (iVar3 != 0) {
                func_0x0c4c8e30(iVar3,0xff,0);
              }
              iVar3 = FUN_0c512034(iVar2);
              if (iVar3 != 0) {
                func_0x0c4c8e30(iVar3,0xff,0);
              }
              iVar2 = FUN_0c512040(iVar2);
              if (iVar2 != 0) {
                func_0x0c4c8e30(iVar2,0xff,0);
              }
            }
            uRam20113b88 = 0;
            FUN_0c4ee2c0(0x3e,0,0,1,0);
            bRam200d55c4 = bVar1;
          }
        }
        else {
          CURLOPT_USERPWD(0x2a);
          FUN_0c9d9860(0xf003e);
          cRam20114b66 = cRam20114b66 + '\x01';
          FUN_0c4bd1f8();
          bRam200d55c4 = bVar1;
        }
      }
    }
    return;
  }
  FUN_0c130d20(6,0x2cbb03b0,0x2cb7aa24,0x2cd2a11c);
  return;
}


