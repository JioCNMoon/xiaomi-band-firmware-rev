// FUN_0c35833c @ 0xc35833c  (thumb)

int FUN_0c35833c(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  char acStack_21 [5];
  
  FUN_0c130d20(6,0x2cb6f988);
  if (*param_1 != 5) {
    return -0x16;
  }
  if (*(byte *)(param_1 + 9) == param_3) {
    return 0;
  }
  uRam201090be = 0;
  uRam201090bc = 0;
  uRam201090b8 = 0;
  uRam201090bd = 1;
  acStack_21[0] = '\0';
  iVar1 = FUN_0c358284(0xa2,acStack_21,1);
  if (acStack_21[0] == '\0') {
    cRam200cc4b9 = '\x01';
    if (param_3 != 0) {
LAB_0c358402:
      FUN_0c35c788();
      cRam200cc4b9 = '\0';
LAB_0c3583bc:
      sleep_value();
      FUN_0c35c7d8();
      FUN_0c35c0fc(1);
      FUN_0c135d0c(15000);
      FUN_0c14a59c(0,param_1 + 0xc,&UNK_0c417d09,param_1,(uint)param_1[10] / 100,0);
      *(undefined1 *)(param_1 + 0x16) = 0;
      goto LAB_0c3583f8;
    }
  }
  else if (param_3 != 0) {
    if (cRam200cc4b9 != '\0') goto LAB_0c358402;
    goto LAB_0c3583bc;
  }
  q0FR(0,param_1 + 0xc);
  FUN_0c35c86c();
LAB_0c3583f8:
  if (-1 < iVar1) {
    *(char *)(param_1 + 9) = (char)param_3;
    return 0;
  }
  return iVar1;
}


