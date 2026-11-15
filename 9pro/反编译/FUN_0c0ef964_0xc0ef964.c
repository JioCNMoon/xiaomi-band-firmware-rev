//  @ 0xc0ef964  (thumb)

undefined4 FUN_0c0ef964(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0ef8f4();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 == 1) {
      *(undefined1 *)(iVar1 + 10) = 0;
      func_0x0c099a74(*(undefined4 *)(iVar1 + 0x24),&UNK_0c16f265,
                      *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x50),
                      *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x54),0,0);
    }
    else if (param_2 == 2) {
      func_0x0c09996e(*(undefined4 *)(iVar1 + 0x24));
    }
    uVar2 = 0;
    *(char *)(*(int *)(iVar1 + 0x2c) + 0x3f) = (char)param_2;
  }
  return uVar2;
}


