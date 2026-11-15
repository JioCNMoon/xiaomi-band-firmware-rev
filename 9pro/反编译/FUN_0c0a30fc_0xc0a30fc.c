// FUN_0c0a30fc @ 0xc0a30fc  (thumb)

undefined4 FUN_0c0a30fc(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x2c62abec;
  while( true ) {
    if (*piVar2 == 0) {
      return 0xffffffd2;
    }
    if ((piVar2[1] == *(int *)(param_1 + 4)) &&
       (iVar1 = func_0x0c06674e(*piVar2,*(undefined4 *)(param_1 + 8),piVar2[1],*(int *)(param_1 + 4)
                                ,param_4), iVar1 == 0)) break;
    piVar2 = piVar2 + 5;
  }
  *param_2 = (char)piVar2[4];
  return 0;
}


