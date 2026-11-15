// FUN_0c406a14 @ 0xc406a14  (FUN_0c3a2658)

undefined4 FUN_0c406a14(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2cb89b9c,0x2cb89b90,0x2cd1a55c);
  }
  else {
    if (*(char *)(param_1 + 0xe) == '\0') {
      func_0x0c141fe0(0,param_1 + 2);
      func_0x0c141fe0(1,param_1 + 6);
      iVar1 = param_1[1];
      *(undefined1 *)(param_1 + 0xe) = 1;
      if (iVar1 == 0) {
        iVar1 = 0x2cb30c28;
      }
      func_0x0c130d20(6,0x2cb89d14,0x2cb89b90,0x2cd1a55c,iVar1,*param_1);
      return 1;
    }
    iVar1 = param_1[1];
    if (iVar1 == 0) {
      iVar1 = 0x2cb30c28;
    }
    func_0x0c130d20(4,0x2cb89ce4,0x2cb89b90,0x2cd1a55c,iVar1,*param_1);
  }
  return 0;
}


