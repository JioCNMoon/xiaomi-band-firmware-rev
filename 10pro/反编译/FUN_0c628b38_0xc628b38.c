// FUN_0c628b38 @ 0xc628b38  (thumb)

undefined4 FUN_0c628b38(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iStack_248;
  undefined1 uStack_244;
  undefined1 auStack_243 [3];
  undefined8 uStack_240;
  int iStack_238;
  uint uStack_234;
  uint uStack_230;
  
  pcVar1 = (char *)FUN_0c60c2f8(param_1,1,0x2cb2e5bc,&iStack_248);
  iVar2 = FUN_0c6093a8(param_1,2);
  if (iVar2 < 1) {
    uStack_240 = FUN_0c131664(0);
  }
  else {
    uStack_240 = FUN_0c60c3e8(param_1,2);
  }
  if (*pcVar1 == '!') {
    iVar2 = FUN_0c1349c4(&uStack_240);
    pcVar8 = pcVar1 + 1;
  }
  else {
    iVar2 = FUN_0c134990();
    pcVar8 = pcVar1;
  }
  if (iVar2 == 0) {
    uVar3 = FUN_0c60b864(param_1,0x2cc06134);
  }
  else {
    if (((*pcVar8 == '*') && (pcVar8[1] == 't')) && (pcVar8[2] == '\0')) {
      FUN_0c60a3cc(param_1,0,9);
      FUN_0c6288f4(param_1,iVar2);
    }
    else {
      pcVar1 = pcVar1 + iStack_248;
      uStack_244 = 0x25;
      FUN_0c60c614(param_1,&iStack_238);
      while (pcVar9 = pcVar8, pcVar8 < pcVar1) {
        while (pcVar8 = pcVar9 + 1, *pcVar9 == '%') {
          uVar3 = FUN_0c60c4b8(&iStack_238,0xfa);
          if (0 < (int)pcVar1 - (int)pcVar8) {
            iVar7 = 1;
            cVar6 = 'a';
            pcVar9 = (char *)0x2cc060e4;
            do {
              if (cVar6 == '|') {
                iVar7 = iVar7 + 1;
                pcVar9 = pcVar9 + iVar7;
                cVar6 = *pcVar9;
              }
              else {
                iVar4 = FUN_0c130b48(pcVar8,pcVar9,iVar7);
                if (iVar4 == 0) {
                  iVar4 = func_0x0c4c8db0(auStack_243,pcVar8,iVar7);
                  *(undefined1 *)(iVar4 + iVar7) = 0;
                  pcVar8 = pcVar8 + iVar7;
                  goto LAB_0c628c6c;
                }
                pcVar9 = pcVar9 + iVar7;
                cVar6 = *pcVar9;
              }
            } while ((cVar6 != '\0') && (iVar7 <= (int)pcVar1 - (int)pcVar8));
          }
          uVar5 = FUN_0c609e7c(param_1,0x2cc0616c,pcVar8);
          FUN_0c60b8d8(param_1,1,uVar5);
LAB_0c628c6c:
          iVar7 = FUN_0c130f94(uVar3,0xfa,&uStack_244,iVar2);
          uStack_230 = uStack_230 + iVar7;
          pcVar9 = pcVar8;
          if (pcVar1 <= pcVar8) goto LAB_0c628c84;
        }
        if (uStack_234 <= uStack_230) {
          FUN_0c60c4b8(&iStack_238,1);
        }
        *(char *)(iStack_238 + uStack_230) = *pcVar9;
        uStack_230 = uStack_230 + 1;
      }
LAB_0c628c84:
      FUN_0c60c550(&iStack_238);
    }
    uVar3 = 1;
  }
  return uVar3;
}


