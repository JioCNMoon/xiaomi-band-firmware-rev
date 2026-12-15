// FUN_0c1bcd8c @ 0xc1bcd8c  (thumb)

undefined4 FUN_0c1bcd8c(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  int iStack_248;
  undefined1 uStack_244;
  undefined1 auStack_243 [3];
  undefined8 uStack_240;
  int iStack_238;
  uint uStack_234;
  uint uStack_230;
  
  pcVar1 = (char *)FUN_0c1a025c(param_1,1,0x2cbcd460,&iStack_248);
  iVar2 = FUN_0c19d6c0(param_1,2);
  if (iVar2 < 1) {
    uStack_240 = FUN_0ca4fa14(0);
  }
  else {
    uStack_240 = FUN_0c1a034c(param_1,2);
  }
  if (*pcVar1 == '!') {
    iVar2 = FUN_0ca52fa8(&uStack_240);
    pcVar8 = pcVar1 + 1;
  }
  else {
    iVar2 = FUN_0ca52f6c();
    pcVar8 = pcVar1;
  }
  if (iVar2 == 0) {
    uVar4 = FUN_0c19fbac(param_1,0x2cbbe5d0);
    return uVar4;
  }
  iVar3 = func_0x0c597140(pcVar8,0x2cbbe608);
  if (iVar3 == 0) {
    FUN_0c19e704(param_1,0,9);
    FUN_0c1bcb3c(param_1,iVar2);
  }
  else {
    pcVar1 = pcVar1 + iStack_248;
    uStack_244 = 0x25;
    FUN_0c1a085c(param_1,&iStack_238);
    while (pcVar9 = pcVar8, pcVar8 < pcVar1) {
      while (pcVar8 = pcVar9 + 1, *pcVar9 == '%') {
        uVar4 = FUN_0c1a041c(&iStack_238,0xfa);
        if (0 < (int)pcVar1 - (int)pcVar8) {
          iVar3 = 1;
          cVar7 = 'a';
          pcVar9 = (char *)0x2cbbe580;
          do {
            if (cVar7 == '|') {
              iVar3 = iVar3 + 1;
            }
            else {
              iVar5 = FUN_0ca4ed90(pcVar8,pcVar9,iVar3);
              if (iVar5 == 0) {
                func_0x0c595e30(auStack_243,pcVar8,iVar3);
                auStack_243[iVar3] = 0;
                pcVar8 = pcVar8 + iVar3;
                goto LAB_0c1bcec4;
              }
            }
            pcVar9 = pcVar9 + iVar3;
            cVar7 = *pcVar9;
          } while ((cVar7 != '\0') && (iVar3 <= (int)pcVar1 - (int)pcVar8));
        }
        uVar6 = FUN_0c19e1b0(param_1,0x2cbbe60c,pcVar8);
        FUN_0c19fc20(param_1,1,uVar6);
LAB_0c1bcec4:
        iVar3 = FUN_0ca4f288(uVar4,0xfa,&uStack_244,iVar2);
        uStack_230 = uStack_230 + iVar3;
        pcVar9 = pcVar8;
        if (pcVar1 <= pcVar8) goto LAB_0c1bcedc;
      }
      if (uStack_234 <= uStack_230) {
        FUN_0c1a041c(&iStack_238,1);
      }
      *(char *)(iStack_238 + uStack_230) = *pcVar9;
      uStack_230 = uStack_230 + 1;
    }
LAB_0c1bcedc:
    FUN_0c1a04b8(&iStack_238);
  }
  return 1;
}


