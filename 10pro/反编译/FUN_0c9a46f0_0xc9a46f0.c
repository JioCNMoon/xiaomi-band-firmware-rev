// FUN_0c9a46f0 @ 0xc9a46f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a46f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 0x54) != 0) {
    func_0x0ca008d0();
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  piVar2 = (int *)func_0x0ca00c98(_FUN_0c9a475c);
  uVar1 = _FUN_0c9a475c;
  do {
    if (piVar2 == (int *)0x0) {
LAB_0c9a4732:
      iVar3 = func_0x0ca00448(_FUN_0c9a475c);
      if ((iVar3 == 0) && (iRam2013ead8 != 0)) {
        func_0x0ca00990();
        iRam2013ead8 = 0;
      }
      func_0x0ca00818(param_2 + 0x40);
      *(undefined4 *)(param_2 + 0x34) = 0;
      *(undefined4 *)(param_2 + 0x38) = 0;
      return;
    }
    if (*piVar2 == param_2) {
      func_0x0ca00648(_FUN_0c9a475c);
      func_0x0ca008d0(piVar2);
      goto LAB_0c9a4732;
    }
    piVar2 = (int *)func_0x0ca00fb8(uVar1);
  } while( true );
}


