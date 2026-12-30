// FUN_0c501860 @ 0xc501860  (thumb)

void FUN_0c501860(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar1 = func_0x0c4c9578();
  iVar2 = func_0x0c4c86d8(uVar1,0x2cdba8b4);
  if ((iVar2 != 0) && (iVar2 = func_0x0c4c9578(uVar1), iVar2 != 0)) {
    if (iRam20117254 != 0) {
      FUN_0c98151c();
      iRam20117254 = 0;
    }
    func_0x0c4c8a30(iVar2);
    uRam2011728c = 0;
    FUN_0c5005f8(iVar2,param_2);
    return;
  }
  return;
}


