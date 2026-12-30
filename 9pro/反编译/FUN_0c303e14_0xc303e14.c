// FUN_0c303e14 @ 0xc303e14  (thumb)

int FUN_0c303e14(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  char *unaff_r10;
  char *unaff_r11;
  
code_r0x0c303e14:
  unaff_r4 = unaff_r4 - (int)(param_1 + (1 - (int)unaff_r11));
  iVar1 = unaff_r9;
  do {
    iVar2 = FUN_0c303cfc(iVar1,unaff_r11,(int)unaff_r10 - (int)unaff_r11);
    if (iVar2 < 0) {
      return iVar2;
    }
    unaff_r9 = *(int *)(*(int *)(iVar1 + 0x1c) + iVar2 * 8);
    if (*(char *)(unaff_r9 + 0x18) != '\0') {
      if ((unaff_r4 != 0) || (*unaff_r10 == '/')) {
        return -0x14;
      }
      if (unaff_r8 != (int *)0x0) {
LAB_0c303dcc:
        iVar2 = FUN_0c069e40(iVar1);
        if (iVar2 < 0) {
          return iVar2;
        }
        *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + '\x01';
LAB_0c303de2:
        *unaff_r8 = iVar1;
        goto LAB_0c303de6;
      }
LAB_0c303dee:
      iVar1 = FUN_0c069e40(unaff_r9);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(char *)(unaff_r9 + 0x19) = *(char *)(unaff_r9 + 0x19) + '\x01';
LAB_0c303dfe:
      *unaff_r6 = unaff_r9;
      return 0;
    }
    unaff_r11 = unaff_r10 + 1;
    if (unaff_r4 == 0) {
      if (unaff_r8 != (int *)0x0) {
        if (iVar1 != 0) goto LAB_0c303dcc;
        goto LAB_0c303de2;
      }
LAB_0c303de6:
      if (unaff_r9 == 0) goto LAB_0c303dfe;
      goto LAB_0c303dee;
    }
    param_1 = (char *)func_0x0c434920(unaff_r11,0x2f,unaff_r4);
    unaff_r10 = param_1;
    if (param_1 != (char *)0x0) goto code_r0x0c303e14;
    unaff_r10 = unaff_r11 + unaff_r4;
    unaff_r4 = 0;
    iVar1 = unaff_r9;
  } while( true );
}


