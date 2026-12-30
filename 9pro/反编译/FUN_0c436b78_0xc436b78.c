// FUN_0c436b78 @ 0xc436b78  (thumb)

undefined4 FUN_0c436b78(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69edd0,0x2c69cf80,0x2c76fe5e,param_4);
LAB_0c436b8c:
    uVar1 = 0;
  }
  else {
    pcVar3 = (char *)(param_1 + -1);
    pcVar2 = (char *)(param_2 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      if (*pcVar3 != *pcVar2) goto LAB_0c436b8c;
    } while (pcVar3 != (char *)(param_1 + 0xf));
    uVar1 = 1;
  }
  return uVar1;
}


