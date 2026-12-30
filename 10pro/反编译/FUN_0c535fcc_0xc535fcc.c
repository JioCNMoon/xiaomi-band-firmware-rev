// FUN_0c535fcc @ 0xc535fcc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c535fcc(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  char *unaff_r9;
  undefined4 unaff_r11;
  
  do {
    xcE(param_1,param_2,param_3);
LAB_0c535f94:
    do {
      unaff_r4 = *(int *)(unaff_r4 + 4);
      while( true ) {
        if (unaff_r5 == unaff_r4) {
          return unaff_r11;
        }
        cVar1 = *(char *)(unaff_r4 + 0x88);
        if (*unaff_r6 != '\0') break;
        if (cVar1 == '\x02') goto LAB_0c535f94;
        if ((cVar1 != '\0') || (*(char *)(unaff_r4 + 0x91) == '\0')) goto LAB_0c535f72;
        unaff_r4 = *(int *)(unaff_r4 + 4);
      }
      if ((cVar1 != '\x02') || (iVar2 = func_0x0c4c9518(unaff_r4 + 8,_FUN_0c535ff8), iVar2 == 0))
      goto LAB_0c535f94;
LAB_0c535f72:
      if (*unaff_r9 == '\0') {
        *(int *)(iRam2011999c + 0x14) = *(int *)(iRam2011999c + 0x14) + 1;
      }
      *(int *)(unaff_r7 + 0x24) = unaff_r4;
      uVar3 = FUN_0c9a05b0();
    } while (*(char *)(unaff_r4 + 0x90) == '\0');
    param_3 = 0x201199a4;
    param_2 = 0x2cb417c4;
    param_1 = unaff_r4 + 8;
    unaff_r11 = uVar3;
  } while( true );
}


