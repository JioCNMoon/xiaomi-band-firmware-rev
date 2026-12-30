// FUN_0c6f17bc @ 0xc6f17bc  (thumb)

undefined4 FUN_0c6f17bc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *in_stack_0000000c;
  undefined4 in_stack_00000010;
  char *in_stack_00000014;
  char *pcStack0000001c;
  char *in_stack_00000020;
  int in_stack_00000024;
  int iStack00000028;
  undefined4 in_stack_0000002c;
  
  do {
    if (*(int *)(param_4 + param_3) == 0) {
      FUN_0c12bd08(1);
    }
    iStack00000028 = 0;
    in_stack_00000024 = in_stack_00000024 + 1;
    iVar3 = iStack00000028;
    do {
      iStack00000028 = iVar3;
      in_stack_00000020 = in_stack_00000020 + 1;
      iVar3 = iStack00000028 + 1;
      if (*in_stack_00000020 == '\0') {
        FUN_0c6f2da4(0x2cd8ab98,0x2cd8ab64,0x2cd8ab5c,0x2cd8abc8);
        iVar2 = *in_stack_0000000c;
        uVar1 = FUN_0c6f2d78(iVar3);
        *(undefined4 *)(iVar2 + in_stack_00000024 * 4) = uVar1;
        *(undefined1 *)(iStack00000028 + *(int *)(in_stack_00000024 * 4 + *in_stack_0000000c)) = 0;
        if (*(int *)(in_stack_00000024 * 4 + *in_stack_0000000c) == 0) {
          FUN_0c12bd08(1);
        }
        in_stack_00000024 = 0;
        in_stack_00000020 = in_stack_00000014;
        pcStack0000001c = *(char **)*in_stack_0000000c;
        for (; *in_stack_00000020 != '\0'; in_stack_00000020 = in_stack_00000020 + 1) {
          if ((in_stack_00000010._3_1_ == *in_stack_00000020) || (*in_stack_00000020 == '\0')) {
            *pcStack0000001c = '\0';
            in_stack_00000024 = in_stack_00000024 + 1;
            pcStack0000001c = *(char **)(in_stack_00000024 * 4 + *in_stack_0000000c);
          }
          else {
            *pcStack0000001c = *in_stack_00000020;
            pcStack0000001c = pcStack0000001c + 1;
          }
        }
        return in_stack_0000002c;
      }
    } while (in_stack_00000010._3_1_ != *in_stack_00000020);
    FUN_0c6f2da4(0x2cd8ab6c,0x2cd8ab64,0x2cd8ab5c,0x2cd8abc8);
    iVar2 = *in_stack_0000000c;
    uVar1 = FUN_0c6f2d78(iVar3);
    *(undefined4 *)(iVar2 + in_stack_00000024 * 4) = uVar1;
    *(undefined1 *)(iStack00000028 + *(int *)(in_stack_00000024 * 4 + *in_stack_0000000c)) = 0;
    param_3 = *in_stack_0000000c;
    param_4 = in_stack_00000024 * 4;
  } while( true );
}


