// FUN_0ca1a4d8 @ 0xca1a4d8  (thumb)

int FUN_0ca1a4d8(int param_1)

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
  
  iVar2 = FUN_0ca143d8();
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
LAB_0ca1a512:
  iVar1 = iStack_2c;
  iVar4 = iStack_30;
  iVar2 = iVar2 << 1;
  iVar6 = 1;
  do {
    uStack_68 = 0x2ccf88fc;
    uStack_64 = 8;
    iStack_6c = param_1;
    iVar3 = FUN_0ca15c74(param_1,&uStack_48,&iStack_30,0x7ffffc00,0xff00008,0,0xca145d5,&iStack_6c);
    if (iVar3 < 0) {
LAB_0ca1a6ea:
      iVar2 = *(int *)(param_1 + 0x68);
LAB_0ca1a640:
      iVar4 = *(int *)(iVar2 + 0x30);
joined_r0x0ca1a698:
      if (iVar4 == 0) {
        FUN_0ca57f88(*(undefined4 *)(param_1 + 0xc));
        iVar2 = *(int *)(param_1 + 0x68);
        iVar4 = *(int *)(iVar2 + 0x34);
      }
      else {
        iVar4 = *(int *)(iVar2 + 0x34);
      }
      if (iVar4 == 0) {
        FUN_0ca57f88(*(undefined4 *)(param_1 + 0x1c));
        iVar2 = *(int *)(param_1 + 0x68);
      }
      if (*(int *)(iVar2 + 0x38) != 0) {
        return iVar3;
      }
      FUN_0ca57f88(*(undefined4 *)(param_1 + 100));
      return iVar3;
    }
    if ((iVar3 != 0) && ((iVar3 << 0x16) >> 0x16 != -1)) {
      *(undefined4 *)(param_1 + 0x24) = uStack_44;
      *(undefined4 *)(param_1 + 0x20) = uStack_48;
      iVar3 = FUN_0ca153b0(param_1,&uStack_48,0x20100018,&uStack_60,0x18);
      if (-1 < iVar3) {
        if ((uStack_60 >> 0x10 == 2) && ((uStack_60 & 0xffff) < 2)) {
          if ((uStack_60 & 0xffff) == 0) {
            *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x200;
          }
          uVar5 = uStack_54;
          if ((uStack_54 != 0) && (uVar5 = *(uint *)(param_1 + 0x6c), uVar5 < uStack_54)) {
            FUN_0ca4ef40(0xa03,0,0x2ccf8930,0x2ce26728,uStack_54,uVar5);
            uVar5 = *(uint *)(param_1 + 0x6c);
          }
          uStack_54 = uVar5;
          if (uStack_50 != 0) {
            if (*(uint *)(param_1 + 0x70) < uStack_50) {
              FUN_0ca4ef40(0xa03,0,0x2ccf8958,0x2ce26728,uStack_50,*(uint *)(param_1 + 0x70));
              goto LAB_0ca1a6e6;
            }
            *(uint *)(param_1 + 0x70) = uStack_50;
          }
          if (uStack_4c != 0) {
            if (*(uint *)(param_1 + 0x74) < uStack_4c) {
              FUN_0ca4ef40(0xa03,0,0x2ccf8980,0x2ce26728,uStack_4c,*(uint *)(param_1 + 0x74));
              goto LAB_0ca1a6e6;
            }
            *(uint *)(param_1 + 0x74) = uStack_4c;
          }
          iVar3 = *(int *)(*(int *)(param_1 + 0x68) + 0x20);
          if (iStack_58 == iVar3) {
            iVar3 = *(int *)(*(int *)(param_1 + 0x68) + 0x1c);
            if (iStack_5c == iVar3) goto LAB_0ca1a5d4;
            FUN_0ca4ef40(0xa03,0,0x2ccf89d0,0x2ce26728,iStack_5c,iVar3);
          }
          else {
            FUN_0ca4ef40(0xa03,0,0x2ccf89a8,0x2ce26728,iStack_58,iVar3);
          }
        }
        else {
          FUN_0ca4ef40(0xa03,0,0x2ccf8908,0x2ce26728,uStack_60 >> 0x10,uStack_60 & 0xffff,2,1);
        }
LAB_0ca1a6e6:
        iVar3 = -0x16;
      }
      goto LAB_0ca1a6ea;
    }
LAB_0ca1a5d4:
    iVar3 = FUN_0ca152a0(param_1,&uStack_48,(undefined4 *)(param_1 + 0x30));
    if (iVar3 != 0) goto LAB_0ca1a6ea;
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
      goto LAB_0ca1a640;
    }
    iVar3 = iVar1;
    if (((iStack_30 == iVar4) || (iVar3 = iVar4, iStack_30 == iVar1)) && (iVar3 == iStack_2c)) {
      FUN_0ca4ef40(0xa04,0,0x2ccf8850,0x2ce26728);
      iVar2 = *(int *)(param_1 + 0x68);
      iVar3 = -0x54;
      iVar4 = *(int *)(iVar2 + 0x30);
      goto joined_r0x0ca1a698;
    }
    if (iVar2 == iVar6) goto LAB_0ca1a512;
    iVar6 = iVar6 + 1;
  } while( true );
}


