// FUN_0c9eadf8 @ 0xc9eadf8  (thumb)

undefined4 FUN_0c9eadf8(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0ca58054(0x14);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
    *(undefined1 *)(iVar1 + 8) = 1;
    *(undefined2 *)(iVar1 + 0xc) = 0xffff;
  }
  *param_2 = iVar1;
  return uVar2;
}


