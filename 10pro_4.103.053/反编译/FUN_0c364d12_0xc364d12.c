// FUN_0c364d12 @ 0xc364d12  (thumb)

undefined4 FUN_0c364d12(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int in_r12;
  
  piVar2 = *(int **)(in_r12 + 0xc);
  while( true ) {
    if (piVar2 == (int *)(in_r12 + 0xc)) {
      iVar1 = FUN_0c367338(4);
      if (iVar1 != 0) {
        FUN_0ca4ef40(4,0,0x2cc0035c,param_3);
      }
      return 0x31;
    }
    if (*(ushort *)(piVar2 + 0xc) == param_3) break;
    piVar2 = (int *)*piVar2;
  }
  iVar1 = FUN_0c347bf4((int)piVar2 + 0x25);
  if (iVar1 != 0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 == 0) {
      return 0x31;
    }
    FUN_0ca4ef40(3,0,0x2cc0038c,0x2cda14a0);
    return 0x31;
  }
  *(undefined1 *)(piVar2 + 0x1c) = 3;
  FUN_0c360b88(*(undefined2 *)((int)piVar2 + 0x2e));
  return 0;
}


