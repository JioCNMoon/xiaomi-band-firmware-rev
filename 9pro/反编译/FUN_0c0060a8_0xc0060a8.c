// FUN_0c0060a8 @ 0xc0060a8  (thumb)

int FUN_0c0060a8(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = LD2OS_writeFile();
  do {
    iVar2 = w11xx_set_calibvalue(0);
  } while (iVar2 == 0);
  iVar2 = 0;
  do {
    if (iVar2 == param_2) {
      iVar2 = 0;
LAB_0c0060d8:
      FUN_0c00b6f0(0);
      BreamHelper_EnableBlindGalSearch(uVar1);
      return iVar2;
    }
    iVar3 = FUN_0c005fb8(*param_1,param_1[1],1);
    if (iVar3 != 0) {
      iVar2 = iVar2 * 0x100 + 1;
      goto LAB_0c0060d8;
    }
    iVar3 = FUN_0c005cc8(*param_1,param_1[2]);
    if (iVar3 != 0) {
      iVar2 = iVar2 * 0x100 + 2;
      goto LAB_0c0060d8;
    }
    iVar3 = FUN_0c005ce4(*param_1,param_1[3]);
    if (iVar3 != 0) {
      iVar2 = iVar2 * 0x100 + 3;
      goto LAB_0c0060d8;
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 4;
  } while( true );
}


