// FUN_0c475d1a @ 0xc475d1a  (thumb)

int FUN_0c475d1a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c4c91f8(0x2cd22b30,param_4);
  func_0x0c4c7d40(iVar1,0);
  if (param_2 != 0) {
    FUN_0c9b6f1c(0);
    *(uint *)(iVar1 + 0x38) = *(byte *)(param_2 + 0x18) & 3;
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) & 0xfc | 1;
    *(int *)(iVar1 + 0x34) = param_2;
  }
  *(undefined1 *)(iVar1 + 0x50) = 0;
  piVar2 = (int *)func_0x0c4c91a8(0x200d1310);
  *piVar2 = iVar1;
  uStack_14 = uStack_14 & 0xff000000;
  func_0x0c4c8cb8(iVar1,uStack_14,0);
  func_0x0c4c83f8(iVar1,0xff,0);
  return iVar1;
}


