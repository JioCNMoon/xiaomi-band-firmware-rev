// FUN_0c104320 @ 0xc104320  (thumb)

int FUN_0c104320(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar2 = FUN_0c0fde18();
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = 1;
  iStack_2c = 1;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_30 = 0;
LAB_0c10435a:
  iVar1 = iStack_2c;
  iVar4 = iStack_30;
  iVar2 = iVar2 << 1;
  iVar6 = 1;
  do {
    uStack_68 = 0x2cb25b00;
    uStack_64 = 8;
    iStack_6c = param_1;
    iVar3 = FUN_0c0ffa7c(param_1,&uStack_48,&iStack_30,0x7ffffc00,0xff00008,0,&UNK_0c1be3d9,
                         &iStack_6c);
    if (iVar3 < 0) {
LAB_0c104522:
      iVar2 = *(int *)(param_1 + 0x68);
LAB_0c104488:
      iVar4 = *(int *)(iVar2 + 0x30);
joined_r0x0c1044dc:
      if (iVar4 == 0) {
        aod_alarm_cb(*(undefined4 *)(param_1 + 0xc));
        iVar2 = *(int *)(param_1 + 0x68);
        iVar4 = *(int *)(iVar2 + 0x34);
      }
      else {
        iVar4 = *(int *)(iVar2 + 0x34);
      }
      if (iVar4 == 0) {
        aod_alarm_cb(*(undefined4 *)(param_1 + 0x1c));
        iVar2 = *(int *)(param_1 + 0x68);
      }
      if (*(int *)(iVar2 + 0x38) != 0) {
        return iVar3;
      }
      aod_alarm_cb(*(undefined4 *)(param_1 + 100));
      return iVar3;
    }
    if ((iVar3 != 0) && ((iVar3 << 0x16) >> 0x16 != -1)) {
      *(undefined4 *)(param_1 + 0x24) = uStack_44;
      *(undefined4 *)(param_1 + 0x20) = uStack_48;
      iVar3 = FUN_0c0ff54c(param_1,&uStack_48,0x20100018,&uStack_60,0x18);
      if (-1 < iVar3) {
        if ((uStack_60 >> 0x10 == 2) && ((uStack_60 & 0xffff) < 2)) {
          if ((uStack_60 & 0xffff) == 0) {
            *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x200;
          }
          uVar5 = uStack_54;
          if ((uStack_54 != 0) && (uVar5 = *(uint *)(param_1 + 0x6c), uVar5 < uStack_54)) {
            FUN_0c130d20(3,0x2cb25b34,0x2ccbf350,uStack_54,uVar5);
            uVar5 = *(uint *)(param_1 + 0x6c);
          }
          uStack_54 = uVar5;
          if (uStack_50 != 0) {
            if (*(uint *)(param_1 + 0x70) < uStack_50) {
              FUN_0c130d20(3,0x2cb25b5c,0x2ccbf350,uStack_50,*(uint *)(param_1 + 0x70));
              goto LAB_0c10451e;
            }
            *(uint *)(param_1 + 0x70) = uStack_50;
          }
          if (uStack_4c != 0) {
            if (*(uint *)(param_1 + 0x74) < uStack_4c) {
              FUN_0c130d20(3,0x2cb25b84,0x2ccbf350,uStack_4c,*(uint *)(param_1 + 0x74));
              goto LAB_0c10451e;
            }
            *(uint *)(param_1 + 0x74) = uStack_4c;
          }
          iVar3 = *(int *)(*(int *)(param_1 + 0x68) + 0x20);
          if (iStack_58 == iVar3) {
            iVar3 = *(int *)(*(int *)(param_1 + 0x68) + 0x1c);
            if (iStack_5c == iVar3) goto LAB_0c10441c;
            FUN_0c130d20(3,0x2cb25bd4,0x2ccbf350,iStack_5c,iVar3);
          }
          else {
            FUN_0c130d20(3,0x2cb25bac,0x2ccbf350,iStack_58,iVar3);
          }
        }
        else {
          FUN_0c130d20(3,0x2cb25b0c,0x2ccbf350,uStack_60 >> 0x10,uStack_60 & 0xffff,2,1);
        }
LAB_0c10451e:
        iVar3 = -0x16;
      }
      goto LAB_0c104522;
    }
LAB_0c10441c:
    iVar3 = FUN_0c0ff09c(param_1,&uStack_48,(undefined4 *)(param_1 + 0x30));
    if (iVar3 != 0) goto LAB_0c104522;
    if ((iStack_30 == -1) || (iStack_2c == -1)) {
      iVar2 = *(int *)(param_1 + 0x68);
      if ((*(int *)(param_1 + 0x20) != -1) && (*(int *)(param_1 + 0x24) != -1)) {
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - (*(int *)(param_1 + 0x30) >> 0x1f);
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x38);
        uVar5 = *(uint *)(iVar2 + 0x20);
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(uint *)(param_1 + 0x54) =
             *(uint *)(param_1 + 0x2c) - uVar5 * (*(uint *)(param_1 + 0x2c) / uVar5);
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar2 + 0x20);
        return 0;
      }
      iVar3 = -0x16;
      goto LAB_0c104488;
    }
    iVar3 = iVar1;
    if (((iStack_30 == iVar4) || (iVar3 = iVar4, iStack_30 == iVar1)) && (iVar3 == iStack_2c)) {
      FUN_0c130d20(4,0x2cb25a54,0x2ccbf350);
      iVar2 = *(int *)(param_1 + 0x68);
      iVar3 = -0x54;
      iVar4 = *(int *)(iVar2 + 0x30);
      goto joined_r0x0c1044dc;
    }
    if (iVar2 == iVar6) goto LAB_0c10435a;
    iVar6 = iVar6 + 1;
  } while( true );
}


