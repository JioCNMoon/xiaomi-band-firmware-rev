// FUN_0c2877c0 @ 0xc2877c0  (thumb)

int FUN_0c2877c0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_a8 [20];
  int iStack_94;
  undefined1 auStack_80 [116];
  
  FUN_0ca46938(auStack_80,0x70,0x2cbe7698,*param_1,param_2);
  iVar1 = FUN_0ca284b8(auStack_80,0);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca27b7c(iVar1,0xa80,auStack_a8);
    FUN_0ca2661c(iVar1);
    if (-1 < iVar2) {
      return -(uint)(iStack_94 == 0);
    }
  }
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


