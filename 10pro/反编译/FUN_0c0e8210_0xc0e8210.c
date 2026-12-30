// FUN_0c0e8210 @ 0xc0e8210  (thumb)

undefined4 FUN_0c0e8210(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 * 0x100 + 0x200eea48);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 4), pcVar2 != (code *)0x0)) {
      (*pcVar2)();
    }
    *(undefined4 **)(param_1 * 0x100 + 0x200eea48) = param_2;
    if ((code *)*param_2 != (code *)0x0) {
      (*(code *)*param_2)();
    }
    return 0;
  }
  return 0xffffffea;
}


