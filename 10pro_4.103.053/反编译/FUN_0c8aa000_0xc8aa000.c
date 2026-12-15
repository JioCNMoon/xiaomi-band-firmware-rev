// FUN_0c8aa000 @ 0xc8aa000  (thumb)

int FUN_0c8aa000(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = func_0x0c595fc8(0x2cdfbb74,param_1);
  func_0x0c596460();
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
    uVar1 = FUN_0c8aac5c(param_2);
    *(undefined1 *)(iVar2 + 0x34) = uVar1;
  }
  return iVar2;
}


