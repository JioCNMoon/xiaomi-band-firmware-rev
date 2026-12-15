// FUN_0ca604e8 @ 0xca604e8  (thumb)

undefined4 FUN_0ca604e8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0ca42594(0x200ee8fc);
  iVar2 = 0;
  piVar1 = (int *)0x20134888;
  do {
    if (*piVar1 == param_1) {
      *(undefined4 *)(iVar2 * 4 + 0x20134888) = 0;
      FUN_0ca5ee88(param_1);
      FUN_0ca42720(0x200ee8fc);
      return 0;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 != 0x14);
  FUN_0ca42720(0x200ee8fc);
  return 0xffffffea;
}


