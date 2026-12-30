// FUN_0c630b00 @ 0xc630b00  (thumb)

undefined4 FUN_0c630b00(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uStack_24;
  
  piVar6 = param_1 + 10;
  FUN_0c129b1c(piVar6);
  if ((char)param_1[0x19] == '\0') {
    piVar5 = param_1 + 5;
    do {
      uVar1 = FUN_0c126350(piVar5);
      if ((uint)param_1[0x17] < uVar1) {
        while ((0 < *param_1 && (iVar2 = FUN_0c126350(piVar5), iVar2 != 0))) {
          iVar2 = FUN_0c1266d4(piVar5,&uStack_24);
          if (uStack_24 != 0) {
            uVar1 = 0;
            do {
              iVar3 = FUN_0c112640(*param_1,iVar2 + uVar1,uStack_24 - uVar1);
              uVar1 = uVar1 + iVar3;
              if (iVar3 < 0) {
                piVar4 = (int *)FUN_0c1245bc();
                if (0 < *piVar4) goto LAB_0c630bb6;
                goto LAB_0c630b70;
              }
            } while (uVar1 < uStack_24);
          }
          FUN_0c126730(piVar5,uStack_24);
        }
      }
      else {
        KZp(param_1 + 0x11,piVar6);
      }
LAB_0c630b70:
    } while ((char)param_1[0x19] == '\0');
  }
  if (0 < *param_1) {
    piVar5 = param_1 + 5;
    while (iVar2 = FUN_0c126350(piVar5), iVar2 != 0) {
      iVar2 = FUN_0c1266d4(piVar5,&uStack_24);
      if (uStack_24 != 0) {
        uVar1 = 0;
        do {
          iVar3 = FUN_0c112640(*param_1,iVar2 + uVar1,uStack_24 - uVar1);
          uVar1 = uVar1 + iVar3;
          if (iVar3 < 0) {
            FUN_0c1245bc();
            goto LAB_0c630bb6;
          }
        } while (uVar1 < uStack_24);
      }
      FUN_0c126730(piVar5,uStack_24);
      if (*param_1 < 1) break;
    }
  }
LAB_0c630bb6:
  FUN_0c144f08(piVar6);
  return 0;
}


