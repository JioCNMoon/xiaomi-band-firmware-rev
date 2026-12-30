// FUN_0c7523bc @ 0xc7523bc  (thumb)

void FUN_0c7523bc(undefined4 param_1,undefined4 param_2,undefined2 *param_3,short param_4)

{
  int iVar1;
  
  if (((((uRam2013c2a8 & 0x300) == 0x300) && (param_4 == 0x70)) && (pcRam2013c1f4 != (code *)0x0))
     && (iVar1 = iRam2013c134, iRam2013c134 != 0)) {
    do {
      if (*(short *)(iVar1 + 0xc) == param_3[2]) {
        (*pcRam2013c1f4)(iVar1,*param_3,0,0,0);
        break;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  status_init(param_3);
  return;
}


