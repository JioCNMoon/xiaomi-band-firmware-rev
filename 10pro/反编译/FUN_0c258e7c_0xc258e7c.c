// FUN_0c258e7c @ 0xc258e7c  (thumb)

int FUN_0c258e7c(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_54;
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
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    iVar6 = 1;
  }
  else {
    uVar4 = *(byte *)((int)param_1 + 0x10d) & 4;
    if ((*(byte *)((int)param_1 + 0x10d) & 4) == 0) {
      iVar2 = param_1[1];
      if (iVar2 == 0) {
        iVar6 = 0;
      }
      else {
        bStack_2c = *(byte *)(iVar2 + 0x65e) >> 7;
        bVar5 = *(byte *)(iVar2 + 0x65e) >> 7;
        bVar1 = bVar5;
        if (-1 < *(char *)(iVar2 + 0x65e)) {
          FUN_0c1478b4(0xd,uVar4,&iStack_40);
          uStack_50 = uStack_3c;
          uStack_4c = uStack_38;
          uStack_48 = uStack_34;
          uStack_44 = uStack_30;
          uStack_54 = uVar4;
          FUN_0c1478b4(0xd,&uStack_54,uVar4);
          bVar1 = *(byte *)(iVar2 + 0x65e) >> 7;
        }
        iVar6 = 0;
        while( true ) {
          iVar3 = *(int *)(iVar2 + 0x10);
          if (bVar5 != bVar1) {
            if (bStack_2c == 0) {
              FUN_0c1478b4(0xd,&iStack_40);
              bVar1 = *(byte *)(iVar2 + 0x65e) >> 7;
            }
            bStack_2c = bVar1;
            bVar5 = bStack_2c;
            if (-1 < *(char *)(iVar2 + 0x65e)) {
              FUN_0c1478b4(0xd,0,&iStack_40);
              uStack_50 = uStack_3c;
              uStack_4c = uStack_38;
              uStack_48 = uStack_34;
              uStack_44 = uStack_30;
              uStack_54 = 0;
              FUN_0c1478b4(0xd,&uStack_54,0);
              bVar5 = *(byte *)(iVar2 + 0x65e) >> 7;
            }
          }
          iVar2 = FUN_0c257890(param_1,&uStack_68,iVar2);
          if (iVar2 == 0) {
            iVar2 = iVar6;
          }
          iVar6 = iVar2;
          if (iVar3 == 0) break;
          bVar1 = *(byte *)(iVar3 + 0x65e) >> 7;
          iVar2 = iVar3;
        }
        if (bStack_2c == 0) {
          FUN_0c1478b4(0xd,&iStack_40);
        }
      }
      do {
        iVar2 = FUN_0c261068(uStack_68,uStack_64,uStack_60,uStack_5c,param_1[0x1b],&iStack_40);
        param_1[0x1b] = iVar2;
        if (iStack_40 == 0) break;
        FUN_0c256600(uStack_68,uStack_64,uStack_60,uStack_5c,param_1,
                     *(undefined4 *)(iStack_40 + 0x20));
      } while (iStack_40 != 0);
      *param_2 = param_1[4];
      if (iVar6 < 1) {
        iVar6 = FUN_0c256c10(param_1);
      }
    }
    else {
      iVar6 = 8;
    }
  }
  return iVar6;
}


