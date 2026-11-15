//  @ 0xc0a761c  (thumb)

int FUN_0c0a761c(undefined4 param_1,int *param_2,undefined1 *param_3,char *param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iStack_54;
  int iStack_50;
  byte *pbStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  byte *pbStack_30;
  uint uStack_2c;
  int iStack_28;
  byte *pbStack_24;
  
  if (*param_5 != 0) {
    return -0x2800;
  }
  iVar2 = FUN_0c0a3130();
  if (iVar2 == 0) {
    return -0x262e;
  }
  *param_3 = *(undefined1 *)(iVar2 + 0x10);
  cVar1 = *(char *)(iVar2 + 0x11);
  *param_4 = cVar1;
  if (cVar1 != '\x06') {
    if ((*param_2 != 5) && (*param_2 != 0)) {
      return -0x2300;
    }
    if (param_2[1] != 0) {
      return -0x2300;
    }
    return 0;
  }
  puVar3 = (undefined1 *)func_0x0c07110c(1,8);
  if (puVar3 == (undefined1 *)0x0) {
    return -0x2880;
  }
  *param_3 = 4;
  *puVar3 = 4;
  *(undefined4 *)(puVar3 + 4) = 0x14;
  if (*param_2 != 0x30) {
LAB_0c0a7842:
    iVar4 = -0x2362;
    goto LAB_0c0a7716;
  }
  iStack_54 = param_2[2];
  iVar2 = param_2[1] + iStack_54;
  if (iStack_54 == iVar2) {
LAB_0c0a76c0:
    iVar4 = 0;
    *param_5 = (int)puVar3;
  }
  else {
    iVar4 = FUN_0c0a6e2a(&iStack_54,iVar2,&iStack_50,0xa0);
    if (iVar4 == 0) {
      iVar6 = iStack_54 + iStack_50;
      iVar4 = FUN_0c0a7096(&iStack_54,iVar6,auStack_44);
      if ((iVar4 != 0) && (iVar4 = iVar4 + -0x2300, iVar4 != 0)) goto LAB_0c0a7716;
      iVar4 = FUN_0c0a30fc(auStack_44,param_3);
      if (iVar4 != 0) goto LAB_0c0a76ba;
      if (iVar6 == iStack_54) goto LAB_0c0a76d8;
LAB_0c0a76ce:
      iVar4 = -0x2366;
    }
    else {
      if (iVar4 != -0x62) goto LAB_0c0a76ba;
LAB_0c0a76d8:
      if (iVar2 == iStack_54) goto LAB_0c0a76c0;
      iVar4 = FUN_0c0a6e2a(&iStack_54,iVar2,&iStack_50,0xa1);
      if (iVar4 == 0) {
        iVar6 = iStack_54 + iStack_50;
        iVar4 = FUN_0c0a0ee8(&iStack_54,iVar6,auStack_44,&iStack_38);
        if (iVar4 == 0) {
          if ((iStack_40 == 9) && (iVar4 = func_0x0c06674e(0x2c62adf3,uStack_3c), iVar4 == 0)) {
            if (iStack_38 != 0x30) goto LAB_0c0a7842;
            pbStack_4c = pbStack_30;
            pbVar7 = pbStack_30 + iStack_34;
            if (pbVar7 <= pbStack_30) {
              iVar4 = -0x2360;
              goto LAB_0c0a7716;
            }
            uStack_2c = (uint)*pbStack_30;
            iVar4 = FUN_0c0a6e2a(&pbStack_4c,pbVar7,&iStack_28,6);
            if (iVar4 == 0) {
              pbStack_24 = pbStack_4c;
              pbVar5 = pbStack_4c + iStack_28;
              pbStack_4c = pbVar5;
              iVar4 = FUN_0c0a30fc(&uStack_2c,puVar3);
              if (iVar4 != 0) goto LAB_0c0a7760;
              if (pbVar7 != pbVar5) {
                iVar4 = FUN_0c0a6e2a(&pbStack_4c,pbVar7,&iStack_48,5);
                if (iStack_48 != 0 || iVar4 != 0) goto LAB_0c0a7760;
                if (pbVar7 != pbStack_4c) goto LAB_0c0a76ce;
              }
            }
            else {
LAB_0c0a7760:
              iVar4 = iVar4 + -0x2300;
              if (iVar4 != 0) goto LAB_0c0a7716;
            }
            if (iVar6 != iStack_54) goto LAB_0c0a76ce;
            goto LAB_0c0a776e;
          }
          iVar4 = -0x20ae;
        }
      }
      else {
        if (iVar4 != -0x62) goto LAB_0c0a76ba;
LAB_0c0a776e:
        if (iVar2 == iStack_54) goto LAB_0c0a76c0;
        iVar4 = FUN_0c0a6e2a(&iStack_54,iVar2,&iStack_50,0xa2);
        if (iVar4 == 0) {
          iVar6 = iStack_54 + iStack_50;
          iVar4 = lv_disp_get_layer_sys(&iStack_54,iVar6,puVar3 + 4);
          if (iVar4 == 0) {
            if (iVar6 != iStack_54) goto LAB_0c0a76ce;
LAB_0c0a77a0:
            if (iVar2 == iStack_54) goto LAB_0c0a76c0;
            iVar4 = FUN_0c0a6e2a(&iStack_54,iVar2,&iStack_50,0xa3);
            if (iVar4 == 0) {
              iVar6 = iStack_54 + iStack_50;
              iVar4 = lv_disp_get_layer_sys(&iStack_54,iVar6,&uStack_2c);
              if (iVar4 == 0) {
                if (iVar6 != iStack_54) goto LAB_0c0a76ce;
                if (uStack_2c != 1) {
                  iVar4 = -0x2300;
                  goto LAB_0c0a7716;
                }
LAB_0c0a7838:
                if (iVar2 == iStack_54) goto LAB_0c0a76c0;
                goto LAB_0c0a76ce;
              }
            }
            else if (iVar4 == -0x62) goto LAB_0c0a7838;
          }
        }
        else if (iVar4 == -0x62) goto LAB_0c0a77a0;
LAB_0c0a76ba:
        iVar4 = iVar4 + -0x2300;
        if (iVar4 == 0) goto LAB_0c0a76c0;
      }
    }
LAB_0c0a7716:
    func_0x0c070790(puVar3);
  }
  return iVar4;
}


