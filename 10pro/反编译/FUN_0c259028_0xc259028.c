// FUN_0c259028 @ 0xc259028  (thumb)

int FUN_0c259028(int param_1,int param_2,int param_3,undefined1 param_4,undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  byte bStack_2c;
  
  wxpay_bind_success(&uStack_68);
  if (param_2 == 0) {
    if (param_3 == -1) {
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0xfc) = 0;
    }
    else {
      iStack_40 = param_3;
      iVar2 = FUN_0c24857c(param_1 + 0x74,&iStack_40,4);
      if (iVar2 != 0) {
        FUN_0c24873c(iVar2,&iStack_40);
        uVar7 = FUN_0c248750(&iStack_40);
        iVar2 = (int)uVar7;
        while (iVar2 != 0) {
          iVar4 = (int)((ulonglong)uVar7 >> 0x20);
          iVar2 = *(int *)((int)uVar7 + 0xc);
          iVar6 = *(int *)(iVar2 + 0x18);
          if ((iVar6 != 0) && (iVar4 = *(int *)(*(int *)(iVar6 + 0x1c4) + 0x4c) << 0x1c, -1 < iVar4)
             ) {
            *(undefined1 *)(iVar6 + 0x30c) = param_4;
          }
          FUN_0c256d08(iVar2,iVar4,0,0,8);
          uVar7 = FUN_0c248750(&iStack_40);
          iVar2 = (int)uVar7;
        }
        wxpay_bind_success(&uStack_80);
        uStack_68 = uStack_80;
        uStack_64 = uStack_7c;
        uStack_60 = uStack_78;
        uStack_5c = uStack_74;
      }
    }
    bVar5 = 0;
    iVar2 = 0;
    iVar4 = 0;
    while( true ) {
      uVar3 = FUN_0c261068(uStack_68,uStack_64,uStack_60,uStack_5c,*(undefined4 *)(param_1 + 0x6c),
                           &iStack_6c);
      *(undefined4 *)(param_1 + 0x6c) = uVar3;
      if (iStack_6c == 0) break;
      iVar6 = *(int *)(iStack_6c + 0x20);
      FUN_0c256600(uStack_68,uStack_64,uStack_60,uStack_5c,param_1,iVar6);
      if (iStack_6c == 0) break;
      if (iVar6 != 0) {
        bVar1 = *(byte *)(iVar6 + 0x65e) >> 7;
        if (iVar4 == 0) {
          bStack_2c = *(byte *)(iVar6 + 0x65e) >> 7;
          bVar5 = bVar1;
          if (-1 < *(char *)(iVar6 + 0x65e)) {
            FUN_0c1478b4(0xd,0,&iStack_40);
            uStack_50 = uStack_3c;
            uStack_4c = uStack_38;
            uStack_48 = uStack_34;
            uStack_44 = uStack_30;
            iStack_54 = iVar4;
            FUN_0c1478b4(0xd,&iStack_54,0);
          }
        }
        else if (bVar1 != bVar5) {
          if (bStack_2c == 0) {
            FUN_0c1478b4(0xd,&iStack_40);
            bVar1 = *(byte *)(iVar6 + 0x65e) >> 7;
          }
          bStack_2c = bVar1;
          bVar5 = bStack_2c;
          if (-1 < *(char *)(iVar6 + 0x65e)) {
            FUN_0c1478b4(0xd,0,&iStack_40);
            uStack_50 = uStack_3c;
            uStack_4c = uStack_38;
            uStack_48 = uStack_34;
            uStack_44 = uStack_30;
            iStack_54 = 0;
            FUN_0c1478b4(0xd,&iStack_54);
            bVar5 = *(byte *)(iVar6 + 0x65e) >> 7;
          }
        }
        iVar2 = FUN_0c257890(param_1,&uStack_68,iVar6);
        if ((iVar2 < 1) && (iVar2 = FUN_0c255cbc(param_1,iVar6), iVar2 != 0))
        goto joined_r0x0c2591ee;
        iVar4 = 1;
      }
    }
    if (iVar4 != 0) {
joined_r0x0c2591ee:
      if (bStack_2c == 0) {
        FUN_0c1478b4(0xd,&iStack_40);
      }
    }
    *param_5 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    iVar2 = FUN_0c258e7c(param_1,param_5);
    if (((iVar2 != 1) && (iVar4 = *(int *)(param_1 + 4), iVar4 != 0)) && (iVar2 == 0)) {
      do {
        iVar2 = FUN_0c255cbc(param_1,iVar4);
        iVar4 = *(int *)(iVar4 + 0x10);
        if (iVar4 == 0) {
          return iVar2;
        }
      } while (iVar2 == 0);
      return iVar2;
    }
  }
  return iVar2;
}


