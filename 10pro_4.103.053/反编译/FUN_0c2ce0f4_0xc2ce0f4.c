// FUN_0c2ce0f4 @ 0xc2ce0f4  (thumb)

void FUN_0c2ce0f4(char *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  
  iVar1 = func_0x0c5975d8();
  if (iVar1 == 0) {
    FUN_0ca57f88(*param_2);
    *param_2 = 0;
  }
  else {
    iVar2 = FUN_0c2be474(param_1,0x2cbefe00,7);
    if ((iVar2 != 0) || (iVar2 = FUN_0ca4ea0c(param_1,0x2cbefe08), iVar2 == 0)) {
      uVar4 = FUN_0ca4e878(param_1);
      FUN_0ca57f88(*param_2);
      *param_2 = uVar4;
      return;
    }
    pcVar3 = (char *)FUN_0ca57fd4(iVar1 + 1);
    if (pcVar3 != (char *)0x0) {
      cVar6 = *param_1;
      pcVar5 = pcVar3;
LAB_0c2ce13e:
      do {
        do {
          pcVar8 = pcVar5;
          if (cVar6 == '\0') {
LAB_0c2ce19c:
            uVar4 = *param_2;
            *pcVar8 = cVar6;
            FUN_0ca57f88(uVar4);
            *param_2 = pcVar3;
            return;
          }
          iVar1 = FUN_0ca4e84c(param_1,0x2cbefe08);
          pcVar7 = param_1 + iVar1;
          FUN_0ca4ee20(pcVar5,param_1,iVar1);
          cVar6 = *pcVar7;
          pcVar8 = pcVar5 + iVar1;
          if (cVar6 == ':') {
            cVar6 = pcVar7[1];
            if (cVar6 != '\0') {
              iVar1 = FUN_0ca4e878(pcVar7 + 1);
              *pcVar8 = '\0';
              FUN_0ca57f88(*param_2);
              *param_2 = pcVar3;
              if (iVar1 == 0) {
                return;
              }
              FUN_0ca57f88(*param_3);
              *param_3 = iVar1;
              return;
            }
            goto LAB_0c2ce19c;
          }
          param_1 = pcVar7;
          pcVar5 = pcVar8;
        } while (cVar6 != '\\');
        cVar6 = pcVar7[1];
        if ((cVar6 == ':') || (cVar6 == '\\')) {
          param_1 = pcVar7 + 2;
          pcVar5 = pcVar8 + 1;
          *pcVar8 = cVar6;
          cVar6 = *param_1;
          goto LAB_0c2ce13e;
        }
        if (cVar6 == '\0') {
          *pcVar8 = '\\';
          cVar6 = '\0';
          pcVar8 = pcVar8 + 1;
          goto LAB_0c2ce19c;
        }
        param_1 = pcVar7 + 2;
        pcVar5 = pcVar8 + 2;
        *pcVar8 = '\\';
        pcVar8[1] = cVar6;
        cVar6 = *param_1;
      } while( true );
    }
    FUN_0ca57f88(*param_2);
    *param_2 = 0;
  }
  return;
}


