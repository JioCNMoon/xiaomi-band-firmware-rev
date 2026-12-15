// lv_subject_copy_string_2 @ 0xc8f8138  (thumb)

int lv_subject_copy_string_2(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_r4;
  char *pcVar3;
  undefined4 in_lr;
  
  pcVar3 = *(char **)(param_1 + 4);
  FUN_0ca4ef40(6,0,0x2ccd4b28,0x2ccd4a54,0x2ce04194,pcVar3,uRam20118c08);
  cVar1 = *pcVar3;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      iVar2 = FUN_0c9ccc38();
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c9cc5c0;
    }
    FUN_0ca4ef40(1,0,0x2ce1414a,0x2ce1d218,0x132,cVar1,unaff_r4,in_lr);
  }
  iVar2 = 1;
LAB_0c9cc5c0:
  FUN_0ca4ef40(1,0,0x2ce1417c,0x2ce1d218,0x136,iVar2,unaff_r4,in_lr);
  return iVar2;
}


