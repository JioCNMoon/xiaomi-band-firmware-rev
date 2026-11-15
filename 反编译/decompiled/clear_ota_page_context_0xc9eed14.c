/* clear_ota_page_context @ 0xc9eed14 */

undefined4 clear_ota_page_context(void)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  char *pcVar7;
  int unaff_r8;
  int iVar8;
  
  iVar8 = *(int *)(iRam0c9eed5c + 0x34);
  func_0x0c609a9c();
  pcVar2 = (char *)func_0x0c130708();
  uVar5 = uRam0c9eed64;
  if (pcVar2 == (char *)0x0) {
    uVar5 = func_0x0c60b8b8();
    return uVar5;
  }
  cVar6 = *pcVar2;
  pcVar7 = pcVar2;
  if (cVar6 == '\0') {
    func_0x0c13904c();
  }
  else {
    do {
      pcVar3 = pcVar7;
      if (cVar6 != ' ') {
        pcVar3 = (char *)func_0x0c130c04(pcVar7,0x2c);
        if (pcVar3 == (char *)0x0) {
          iVar4 = func_0x0ca00cdc(pcVar7);
          pcVar3 = pcVar7 + iVar4;
        }
        else {
          *pcVar3 = '\0';
        }
        cVar6 = pcVar3[-1];
        pcVar1 = pcVar3 + -1;
        while (cVar6 == ' ') {
          *pcVar1 = '\0';
          cVar6 = pcVar1[-1];
          pcVar1 = pcVar1 + -1;
        }
        iVar4 = func_0x0ca00a9c(pcVar7,uVar5);
        if (iVar4 == 0) {
          if (iVar8 == 400) {
            if (unaff_r8 == 0xe) goto code_r0x0c9eec54;
code_r0x0c9eec7a:
            iVar4 = func_0x0c9ee510();
            if ((*(code **)(iVar4 + 4) != (code *)0x0) &&
               (iVar4 = (**(code **)(iVar4 + 4))(pcVar7), iVar4 != 0)) {
code_r0x0c9eec54:
              func_0x0c13904c(pcVar2);
              func_0x0c609fb0();
              return 1;
            }
          }
        }
        else {
          iVar4 = func_0x0ca00a9c(pcVar7,uRam0c9eed4c);
          if ((iVar4 != 0) || (iVar8 == 400)) goto code_r0x0c9eec7a;
        }
      }
      cVar6 = pcVar3[1];
      pcVar7 = pcVar3 + 1;
    } while (cVar6 != '\0');
    func_0x0c13904c(pcVar2);
  }
  uVar5 = func_0x0c60b8b8();
  return uVar5;
}

