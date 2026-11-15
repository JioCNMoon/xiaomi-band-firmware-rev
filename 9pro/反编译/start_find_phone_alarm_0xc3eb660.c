// start_find_phone_alarm @ 0xc3eb660  (thumb)

undefined4 start_find_phone_alarm(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  char *pcVar10;
  char *pcVar11;
  byte abStack_31 [5];
  undefined4 uStack_2c;
  
  iVar1 = func_0x0c0fff02(param_1,1);
  if (iVar1 == 0) {
    uVar2 = func_0x0c105334(param_1,1,0x2c759b12);
  }
  else {
    iVar1 = func_0x0c1006a4(param_1,2,0);
    if (iVar1 == 0) {
      iVar1 = 0xc;
    }
    iVar3 = func_0x0c0ffea4(param_1,3);
    if (iVar3 < 1) {
      iVar3 = 400;
    }
    else {
      iVar3 = func_0x0c0ffef0(param_1,3);
      if (iVar3 == 0) {
        uStack_2c = func_0x0c0fff38(param_1,3,0);
        iVar3 = func_0x0c434888();
        if (0x80 < iVar3) {
          uVar2 = func_0x0c105334(param_1,3,0x2c64bcb7);
          return uVar2;
        }
        iVar3 = -(iVar3 + 8U & 0xfffffff8);
        func_0x0c0669b4(abStack_31 + iVar3 + 1,uStack_2c);
        pbVar8 = abStack_31 + iVar3;
        while( true ) {
          pbVar8 = pbVar8 + 1;
          bVar9 = *pbVar8;
          if (bVar9 == 0) break;
          if (bVar9 - 0x41 < 0x1a) {
            bVar9 = bVar9 | 0x60;
          }
          *pbVar8 = bVar9;
        }
        iVar7 = 0;
        do {
          iVar5 = func_0x0c434c78(abStack_31 + iVar3 + 1,*(undefined4 *)(iVar7 * 8 + 0x2c75bbe0));
          if (iVar5 == 0) {
            iVar3 = *(int *)(iVar7 * 8 + 0x2c75bbe4);
            goto LAB_0c3eb6bc;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != 9);
        iVar3 = 0xc;
      }
      else {
        iVar3 = func_0x0c1006a4(param_1,3,0);
      }
    }
LAB_0c3eb6bc:
    func_0x0c0fff38(param_1,1,0);
    pcVar4 = (char *)func_0x0c06756c();
    pcVar10 = pcVar4;
    if (pcVar4 == (char *)0x0) {
      uVar2 = 0x2c64a7c1;
    }
    else {
      while (*pcVar10 != '\0') {
        if (*pcVar10 == ' ') {
          pcVar10 = pcVar10 + 1;
        }
        else {
          pcVar6 = (char *)func_0x0c0667a4(pcVar10,0x2c);
          if (pcVar6 == (char *)0x0) {
            iVar7 = func_0x0c434888(pcVar10);
            pcVar6 = pcVar10 + iVar7;
            pcVar11 = pcVar6;
          }
          else {
            *pcVar6 = '\0';
            pcVar11 = pcVar6;
          }
          while (pcVar6 = pcVar6 + -1, *pcVar6 == ' ') {
            *pcVar6 = '\0';
          }
          iVar7 = func_0x0c434c78(pcVar10,0x2c75a284);
          if (iVar7 == 0) {
            if (iVar3 == 400) {
              if (iVar1 == 0xe) {
                iVar7 = 0x2c681730;
                goto LAB_0c3eb7ca;
              }
LAB_0c3eb7b0:
              iVar7 = FUN_0c3e93dc(param_1);
              if ((*(code **)(iVar7 + 4) != (code *)0x0) &&
                 (iVar7 = (**(code **)(iVar7 + 4))(pcVar10,iVar1,iVar3), iVar7 != 0))
              goto LAB_0c3eb7ca;
            }
          }
          else {
            iVar7 = func_0x0c434c78(pcVar10,0x2c75a28f);
            if ((iVar7 != 0) || (iVar3 == 400)) goto LAB_0c3eb7b0;
          }
          pcVar10 = pcVar11 + 1;
        }
      }
      iVar7 = 0;
LAB_0c3eb7ca:
      func_0x0c070790(pcVar4);
      if (iVar7 != 0) {
        func_0x0c108804(param_1,iVar7);
        return 1;
      }
      uVar2 = 0x2c75a296;
    }
    uVar2 = func_0x0c100968(param_1,uVar2);
  }
  return uVar2;
}


