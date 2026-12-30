// FUN_0c47b4b4 @ 0xc47b4b4  (thumb)

void FUN_0c47b4b4(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_1 == 0) {
    uVar2 = 3;
    uVar5 = 0x2c79e9fd;
    uVar4 = 0x2c79bfab;
LAB_0c47b4c6:
    FUN_0c06b0e8(uVar2,uVar4,0x2c6bf31a,uVar5);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0xc);
    if (uVar1 < 0x66) {
      iVar3 = FUN_0c2588c8(0x200c9390,uVar1);
      if (iVar3 == 0) {
        return;
      }
      for (iVar6 = *(int *)(iVar3 + 8); iVar6 != 0;
          iVar6 = *(int *)(iVar6 + *(int *)(iVar3 + 4) + 4)) {
        if (param_1 == iVar6) {
          FUN_0c1d7ece(iVar3 + 4,param_1);
          FUN_0c1d8498(param_1);
          if (iRam200c94f4 != 0) {
            iRam200c94f4 = iRam200c94f4 + -1;
            return;
          }
          uVar2 = 4;
          uVar5 = 0x2c79ebb1;
          uVar4 = 0x2c79bff8;
          goto LAB_0c47b4c6;
        }
      }
      uVar2 = 3;
      uVar4 = 0x2c79bfc9;
    }
    else {
      uVar2 = 4;
      uVar4 = 0x2c69fa61;
    }
    FUN_0c06b0e8(uVar2,uVar4,0x2c6bf31a,0x2c79ea53,uVar1);
  }
  return;
}


