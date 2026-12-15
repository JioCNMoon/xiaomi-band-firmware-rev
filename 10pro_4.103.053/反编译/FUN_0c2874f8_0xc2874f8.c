// FUN_0c2874f8 @ 0xc2874f8  (thumb)

int FUN_0c2874f8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_80 [112];
  
  FUN_0ca46938(auStack_80,0x70,0x2cbe7698,*param_1,param_2);
  iVar1 = FUN_0ca284b8(0x2cbe76d0,0x402);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca27b7c(iVar1,0xa90,auStack_80);
    FUN_0ca2661c(iVar1);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


