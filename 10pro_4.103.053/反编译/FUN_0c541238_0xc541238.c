// FUN_0c541238 @ 0xc541238  (thumb)

void FUN_0c541238(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c543b0c();
  piVar2 = *(int **)(iVar1 + 0x1c8);
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    while (((char)piVar2[1] != param_1 || (piVar2[2] < 0))) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    FUN_0c543b50(iVar1,piVar2[2],piVar2,(int)(char)piVar2[1],param_4);
    piVar2 = (int *)*piVar2;
  } while( true );
}


