// load_dial_slot_from_file @ 0xc182a2c  (thumb)

int load_dial_slot_from_file(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0c434888(param_2);
  iVar5 = 0;
  do {
    if (*param_1 == '\0') {
      return -1;
    }
    do {
      iVar2 = func_0x0c0667a4(param_1,0x2c);
      if (iVar2 == 0) {
        iVar3 = func_0x0c434888(param_1);
      }
      else {
        iVar3 = iVar2 - (int)param_1;
      }
      if ((iVar3 == iVar1) && (iVar4 = func_0x0c06674e(param_1,param_2,iVar3), iVar4 == 0)) {
        return iVar5;
      }
      param_1 = param_1 + iVar3 + 1;
    } while (iVar2 != 0);
    iVar5 = iVar5 + 1;
  } while( true );
}


