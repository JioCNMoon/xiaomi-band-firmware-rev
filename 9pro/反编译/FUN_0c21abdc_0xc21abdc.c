// FUN_0c21abdc @ 0xc21abdc  (thumb)

void FUN_0c21abdc(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (iRam200a35c0 == 0) {
    uVar3 = 0x2c69aa77;
  }
  else {
    uVar1 = *(undefined2 *)(iRam200a35c0 + 0x10);
    uVar4 = (uint)*(ushort *)(*(int *)(param_2 + 4) + 4);
    FUN_0c1c2faa(param_1,0);
    if (*(int *)(iRam200cacd0 + 0x44) != 0) {
      iVar5 = *(int *)(iRam200cacd0 + 0x44) + 8;
      iVar2 = func_0x0c434c78(iVar5,0x2c69aa87);
      if (((iVar2 != 0) || ((uVar4 != 0x2897 && (1 < uVar4 - 0x2892)))) &&
         ((iVar2 = func_0x0c434c78(iVar5,0x2c69aa87), iVar2 == 0 ||
          ((uVar4 == 0x2897 || (uVar4 - 0x2892 < 2)))))) {
        FUN_0c1baf58(param_1,0);
        return;
      }
      FUN_0c217a94(param_1,param_2,uVar4,uVar1);
      return;
    }
    uVar3 = 0x2c6c502a;
  }
  FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69bc9b,uVar3);
  return;
}


