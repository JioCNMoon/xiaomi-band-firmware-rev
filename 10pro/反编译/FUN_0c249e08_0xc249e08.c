// FUN_0c249e08 @ 0xc249e08  (thumb)

undefined4 FUN_0c249e08(undefined4 param_1,undefined4 param_2,char *param_3)

{
  longlong lVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  longlong lVar8;
  char *pcStack_3c;
  undefined8 uStack_38;
  
  uStack_38 = 0;
  lVar8 = FUN_0c131664(0);
  iVar2 = FUN_0c249270(param_2);
  if (iVar2 != 0) {
    return 0;
  }
  cVar5 = *param_3;
  bVar7 = false;
  cVar6 = '\0';
  do {
    if (cVar5 != '\0') goto LAB_0c249e92;
    do {
      iVar2 = FUN_0c261220(0x2cb42ca4,param_3,8);
      if (iVar2 == 0) {
        iVar2 = FUN_0c261220(0x2cb42cb0,param_3,0x11);
        if (iVar2 != 0) {
          if (cVar6 != '\0') {
            return 0x2b;
          }
          cVar5 = param_3[0x11];
          cVar6 = '\x01';
          param_3 = param_3 + 0x11;
          goto joined_r0x0c249ef2;
        }
        cVar5 = *param_3;
        while( true ) {
          if (cVar5 == '\0') goto LAB_0c249ef4;
          if (cVar5 == ';') break;
          param_3 = param_3 + 1;
          cVar5 = *param_3;
        }
      }
      else {
        if (bVar7) {
          return 0x2b;
        }
        pcVar3 = param_3 + 8;
        cVar5 = param_3[8];
        while (bVar7 = false, cVar5 != '\0') {
          if ((cVar5 != ' ') && (cVar5 != '\t')) {
            bVar7 = cVar5 == '\"';
            if (bVar7) {
              pcVar3 = pcVar3 + 1;
            }
            break;
          }
          pcVar3 = pcVar3 + 1;
          cVar5 = *pcVar3;
        }
        iVar2 = FUN_0c26145c(pcVar3,&pcStack_3c,10,&uStack_38);
        lVar1 = 0x7fffffffffffffff;
        if ((iVar2 != 1) && (lVar1 = uStack_38, iVar2 != 0)) {
          return 0x2b;
        }
        uStack_38 = lVar1;
        param_3 = pcStack_3c;
        if (bVar7) {
          if (*pcStack_3c != '\"') {
            return 0x2b;
          }
          param_3 = pcStack_3c + 1;
        }
        cVar5 = *param_3;
        bVar7 = true;
joined_r0x0c249ef2:
        if (cVar5 == '\0') goto LAB_0c249ef4;
      }
      do {
        if ((cVar5 != ' ') && (cVar5 != '\t')) {
          if (cVar5 == ';') {
            param_3 = param_3 + 1;
          }
          cVar5 = *param_3;
          goto joined_r0x0c249f5c;
        }
        param_3 = param_3 + 1;
        cVar5 = *param_3;
      } while (cVar5 != '\0');
      cVar5 = *param_3;
joined_r0x0c249f5c:
      if (cVar5 == '\0') {
LAB_0c249ef4:
        if (!bVar7) {
          return 0x2b;
        }
        if (uStack_38 != 0) {
          bVar7 = ~(uint)lVar8 < (uint)uStack_38;
          iVar2 = 0x7fffffff - (int)((ulonglong)lVar8 >> 0x20);
          if ((int)((iVar2 - uStack_38._4_4_) - (uint)bVar7) < 0 ==
              (SBORROW4(iVar2,uStack_38._4_4_) != SBORROW4(iVar2 - uStack_38._4_4_,(uint)bVar7))) {
            uStack_38 = lVar8 + uStack_38;
          }
          else {
            uStack_38 = 0x7fffffffffffffff;
          }
          iVar2 = FUN_0c249ce4(param_1,param_2,0);
          if (iVar2 != 0) {
            *(longlong *)(iVar2 + 0x18) = uStack_38;
            *(char *)(iVar2 + 0x10) = cVar6;
            return 0;
          }
          uVar4 = FUN_0c249b48(param_1,param_2,cVar6,0,uStack_38);
          return uVar4;
        }
        iVar2 = FUN_0c249ce4(param_1,param_2,0);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0c250450(param_1,iVar2,0);
        (*pcRam200c9aec)(*(undefined4 *)(iVar2 + 0xc));
        (*pcRam200c9aec)(iVar2);
        return 0;
      }
LAB_0c249e92:
    } while ((cVar5 != ' ') && (cVar5 != '\t'));
    cVar5 = param_3[1];
    param_3 = param_3 + 1;
  } while( true );
}


