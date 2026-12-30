// FUN_0c66e20c @ 0xc66e20c  (thumb)

char FUN_0c66e20c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  while( true ) {
    cVar1 = (**(code **)(param_4 + 0x1c))(param_1,unaff_r7 + 8);
    unaff_r4 = unaff_r4 + -1;
    if (cVar1 == '\0') {
      if (*(short *)(unaff_r7 + 0x10) != 0) {
        iVar2 = FUN_0c660614();
        *unaff_r6 = iVar2;
        if (iVar2 != 0) {
          func_0x0c4c8db0(iVar2,*(undefined4 *)(unaff_r7 + 0x14),*(undefined2 *)(unaff_r7 + 0x10));
          return '\0';
        }
      }
      return '\x03';
    }
    if (unaff_r4 == '\0') break;
    param_4 = *(int *)(unaff_r8 + 0x1d4);
    param_1 = 7;
  }
  return cVar1;
}


