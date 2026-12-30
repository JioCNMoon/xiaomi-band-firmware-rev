// FUN_0c64bec8 @ 0xc64bec8  (thumb)

void FUN_0c64bec8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c2e8f98();
  iVar3 = param_2;
  FUN_0c130d20(6,0x2cc14620,0x2cb9da58,0x2cd4ab60,uVar1,param_2);
  uVar1 = FUN_0c64a3cc(param_1,1);
  iVar2 = FUN_0c64d9c8(param_1);
  if (iVar2 == 0) {
    uVar1 = FUN_0c2e8f98(param_1);
    FUN_0c130d20(3,0x2cc14638,0x2cb9da58,0x2cd4ab60,uVar1,iVar3);
  }
  else if (param_2 == 0) {
    iVar3 = FUN_0c64d9c8(param_1);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x3b) = 0;
    }
    FUN_0c64e9e0(1,uVar1,param_1,0x10);
    iVar3 = FUN_0c64dbcc(param_1);
    if ((iVar3 != 0) && (iVar3 = FUN_0c64df98(param_1), iVar3 == 2)) {
      FUN_0c650a10();
      FUN_0c64dedc(param_1,1);
      FUN_0c64df18(param_1,1);
      FUN_0c641600(param_1,5,0);
      FUN_0c64be00(*(undefined1 *)(iVar2 + 0x3e),3,100);
    }
  }
  else if (param_2 == 2) {
    FUN_0c64a420(param_1,iVar2);
    FUN_0c64dbfc(param_1);
    return;
  }
  return;
}


