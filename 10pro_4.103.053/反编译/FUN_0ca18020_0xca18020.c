// FUN_0ca18020 @ 0xca18020  (thumb)

int FUN_0ca18020(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_21;
  
  uVar3 = *(uint *)(param_2 + 0x30);
  if ((uVar3 & 2) == 0) {
    FUN_0ca3dfe4(0x2ccf87fc,0xdfd);
  }
  else {
    if ((int)(uVar3 << 0xd) < 0) {
      iVar1 = FUN_0ca17e4c();
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar3 = *(uint *)(param_2 + 0x30);
    }
    uVar4 = *(uint *)(param_2 + 0x34);
    uVar5 = uVar4;
    if ((int)(uVar3 << 0x14) < 0) {
      uVar2 = *(uint *)(param_2 + 0x2c);
      if (uVar4 < uVar2) {
        uVar5 = uVar2;
      }
      if (uVar4 < uVar2) {
        *(uint *)(param_2 + 0x34) = uVar2;
      }
    }
    if (param_4 + uVar5 <= *(uint *)(param_1 + 0x70)) {
      if (((uVar3 & 0x20000) == 0) && (*(uint *)(param_2 + 0x2c) < uVar5)) {
        *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x2c);
        do {
          uStack_21 = 0;
          iVar1 = FUN_0ca17a44(param_1,param_2,&uStack_21,1);
          if (iVar1 < 0) {
            return iVar1;
          }
        } while (*(uint *)(param_2 + 0x34) < uVar5);
      }
      iVar1 = FUN_0ca17a44(param_1,param_2,param_3,param_4);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfff7ffff;
      return iVar1;
    }
  }
  return -0x1b;
}


