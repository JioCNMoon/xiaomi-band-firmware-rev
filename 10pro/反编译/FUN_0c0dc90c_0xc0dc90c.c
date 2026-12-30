// FUN_0c0dc90c @ 0xc0dc90c  (thumb)

void FUN_0c0dc90c(undefined4 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = 0x200c7c80;
  pcVar3 = pcRam200c7d28;
  if (*pcRam200c7d28 != '\0') {
    uVar2 = 0x200c7ae8;
    pcVar3 = pcRam200c7b90;
    if (*pcRam200c7b90 != '\0') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc0dc986);
      (*pcVar1)();
    }
  }
  *(undefined4 *)(pcVar3 + 0x1c) = param_1;
  if (pcVar3[0xf] == '\0') {
    pcVar3[0x10] = '\0';
    FUN_0c16008c(0);
  }
  if ((param_2 == 0) && ((param_3 & 0x780) == 0)) {
    FUN_0c0dc738(uVar2);
    return;
  }
  FUN_0c130d20(3,0x2cb23284,0x2ccbdc0c,param_2,param_3,(param_3 << 0x18) >> 0x1f,
               (param_3 << 0x17) >> 0x1f,(param_3 << 0x16) >> 0x1f,(param_3 << 0x15) >> 0x1f);
  return;
}


