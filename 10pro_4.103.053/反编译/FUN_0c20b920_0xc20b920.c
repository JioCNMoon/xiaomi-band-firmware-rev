// FUN_0c20b920 @ 0xc20b920  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c20b920(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar3 = func_0x0c5974c0();
  pcVar4 = (char *)func_0x0c596660(iVar3 + 1);
  if (pcVar4 == (char *)0x0) {
    func_0x0c596c78(3,0x2cbdeadc,0x22e,0x2cd85a38,0x2cbda4e4,0x2ccefe80);
    func_0x0c595d28();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar2 = *param_1;
  pcVar7 = pcVar4;
  while (pcVar6 = pcVar7, cVar2 != '\0') {
    while (iVar3 = FUN_0ca4eea8(param_1,0x2cbdeb98,6), iVar3 == 0) {
      pcVar7 = pcVar6 + 1;
      *pcVar6 = -0xf;
      pcVar1 = param_1 + 6;
      param_1 = param_1 + 6;
      pcVar6 = pcVar7;
      if (*pcVar1 == '\0') goto LAB_0c20b976;
    }
    cVar2 = *param_1;
    param_1 = param_1 + 1;
    pcVar7 = pcVar6;
    if (cVar2 != ' ') {
      pcVar7 = pcVar6 + 1;
      *pcVar6 = cVar2;
    }
    cVar2 = *param_1;
  }
LAB_0c20b976:
  *pcVar7 = '\0';
  uVar5 = FUN_0c20b33c(pcVar4,param_2,param_3);
  func_0x0c596b38(pcVar4);
  return uVar5;
}


