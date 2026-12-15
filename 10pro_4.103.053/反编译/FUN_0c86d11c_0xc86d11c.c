// FUN_0c86d11c @ 0xc86d11c  (thumb)

void FUN_0c86d11c(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (1 < param_2) {
    return;
  }
  if (sRam20116888 != 0) {
    FUN_0c86afdc(0x20116888,0);
  }
  if (sRam20116898 == 0) {
    return;
  }
  piVar1 = (int *)func_0x0c5961e0(0x2011689c);
  do {
    if (piVar1 == (int *)0x0) {
      puVar3 = (undefined4 *)0x0;
LAB_0c86b8b4:
      do {
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
        (**(code **)(iRam200eb21c + 0x2c))(*puVar3,2,0);
        piVar1 = (int *)func_0x0c5961e0(puVar3 + 3);
        while (piVar4 = piVar1, piVar1 != (int *)0x0) {
          while( true ) {
            piVar1 = (int *)func_0x0c596278(puVar3 + 3,piVar4);
            iVar2 = *piVar4;
            if ((iVar2 == 0) || (*(char *)(iVar2 + 0x2f) == '\x04')) break;
            FUN_0c86acc4(iVar2);
            piVar4 = piVar1;
            if (piVar1 == (int *)0x0) goto LAB_0c86b8f4;
          }
        }
LAB_0c86b8f4:
        if (sRam20116898 == 0) {
          return;
        }
        piVar1 = (int *)func_0x0c5961e0(0x2011689c);
        if (piVar1 == (int *)0x0) {
          return;
        }
        while ((*(int *)(*piVar1 + 0xc) == 0 ||
               (iVar2 = func_0x0c597140(*(int *)(*piVar1 + 0xc),0x2cc4b9b8), iVar2 != 0))) {
          piVar1 = (int *)func_0x0c596278(0x2011689c,piVar1);
          if (piVar1 == (int *)0x0) {
            return;
          }
        }
        puVar3 = (undefined4 *)func_0x0c596278(0x2011689c,piVar1);
      } while( true );
    }
    if ((*(int *)(*piVar1 + 0xc) != 0) &&
       (iVar2 = func_0x0c597140(*(int *)(*piVar1 + 0xc),0x2cc4b9b8), iVar2 == 0)) {
      puVar3 = (undefined4 *)func_0x0c596278(0x2011689c,piVar1);
      goto LAB_0c86b8b4;
    }
    piVar1 = (int *)func_0x0c596278(0x2011689c,piVar1);
  } while( true );
}


