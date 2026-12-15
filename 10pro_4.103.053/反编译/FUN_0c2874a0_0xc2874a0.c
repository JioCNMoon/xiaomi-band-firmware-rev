// FUN_0c2874a0 @ 0xc2874a0  (thumb)

int FUN_0c2874a0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_80 [112];
  
  FUN_0ca46938(auStack_80,0x70,0x2cbe7698,param_1,param_2);
  iVar1 = FUN_0ca284b8(auStack_80,param_3 | 0x400);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


