// FUN_0c4a5264 @ 0xc4a5264  (thumb)

void FUN_0c4a5264(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  
  if ((((*(int *)(param_1 + 0x18) != 0) && (iRam20112dfc != 0)) &&
      (bVar4 = bRam20112e10 & 0x10, (bRam20112e10 & 0x10) == 0)) &&
     ((iVar1 = func_0x0c4c86e0(iRam20112dfc,bVar4,param_3,0x20112dfc,param_4), iVar1 != 0 &&
      (iVar2 = func_0x0c4c86d8(iVar1,0x2cdba3c8), iVar2 != 0)))) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (*(int *)(iVar2 + 8) == 0) {
      iRam20112e14 = *(int *)(iVar2 + 8);
      FUN_0c99fd80(iVar1,0,0x2cb2de68);
      iVar2 = *(int *)(iVar2 + 8);
    }
    else {
      FUN_0c99fd80(iVar1,bVar4,0x2cb75ab0);
      iVar2 = *(int *)(iVar2 + 8);
      iRam20112e14 = iVar2;
    }
    uVar3 = FUN_0c125c54(0x2cbacfcc,0x2cbacfac,iVar2);
    FUN_0c99fd80(iVar1,1,uVar3);
    func_0x0c4c9188(iVar1,2,0,0xaa);
    return;
  }
  return;
}


