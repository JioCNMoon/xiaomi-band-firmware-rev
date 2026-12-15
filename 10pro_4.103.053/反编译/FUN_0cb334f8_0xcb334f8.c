// FUN_0cb334f8 @ 0xcb334f8  (thumb)

undefined4 FUN_0cb334f8(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  puVar4 = (undefined4 *)*param_2;
  uVar5 = *puVar4;
  pcVar6 = (code *)puVar4[1];
  pcVar7 = (code *)puVar4[2];
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  puStack_48 = &UNK_0cb33ee5;
  uStack_44 = 0xcb32d71;
  iStack_54 = param_2[4];
  iStack_58 = 0;
  puStack_50 = puVar4;
  piStack_4c = param_1;
  if (iStack_54 != 0) {
    iStack_58 = iStack_54 + param_2[5];
    FUN_0cb327f8(&iStack_54,&iStack_58);
  }
  iStack_6c = param_2[2];
  iStack_68 = 0;
  if (iStack_54 == 0) {
    iVar8 = 0x50;
  }
  else {
    iVar8 = 0x1bb;
  }
  if (iStack_6c == 0) {
    iStack_6c = 0x2cbc8b1c;
    iStack_68 = 0x2cbc8b25;
  }
  else {
    iVar2 = FUN_0cb327a4(iStack_6c,0x3a,param_2[3]);
    iStack_68 = iStack_6c + param_2[3];
    iVar3 = iStack_68;
    iStack_64 = iVar2;
    if (iVar2 != 0) {
      iStack_64 = iVar2 + 1;
      FUN_0cb327f8(&iStack_64,&iStack_68);
      iVar3 = iVar2;
      if (iStack_64 != iStack_68) {
        iStack_60 = 0;
        iVar2 = FUN_0cb32838(iStack_64,&iStack_60,iStack_68 - iStack_64);
        if (((iVar2 != 0) && (-1 < iStack_60)) && (iStack_60 < 0x10000)) {
          iVar8 = iStack_60;
        }
      }
    }
    iStack_68 = iVar3;
    FUN_0cb327f8(&iStack_6c,&iStack_68);
    if (iStack_6c == iStack_68) {
      iStack_6c = 0x2cbc8b1c;
      iStack_68 = 0x2cbc8b25;
    }
  }
  iStack_60 = iStack_6c;
  iStack_5c = iStack_68 - iStack_6c;
  iVar3 = FUN_0cb3262e(puVar4,&iStack_60,&iStack_30,1);
  if (iVar3 == 0) {
    (*pcVar6)(uVar5,5,0x2ce98f50,0x2cd19e0c);
    return 0;
  }
  param_1[0x1d] = iVar8;
  uVar1 = FUN_0cb328f4(iStack_6c,param_1 + 0x1c,iStack_5c);
  *(undefined1 *)(param_1 + 0x1e) = uVar1;
  if (iStack_54 != 0) {
    if (iStack_54 == iStack_58) {
      iStack_38 = 0x2ce98f50;
    }
    else {
      iStack_60 = iStack_54;
      iStack_5c = iStack_58 - iStack_54;
      iVar8 = FUN_0cb3262e(puVar4,&iStack_60,&iStack_38,1);
      if (iVar8 == 0) {
        (*pcVar6)(uVar5,5,0x2ce98f50,0x2cd19e28);
        goto LAB_0cb33726;
      }
    }
  }
  iStack_68 = param_2[6];
  iStack_64 = 0;
  if (iStack_68 == 0) {
LAB_0cb3366a:
    iVar8 = FUN_0cb34594(&puStack_50,0);
    param_1[0x14] = iVar8;
    if (iVar8 != 0) {
      *param_1 = 0;
      param_1[1] = 0;
      (*(code *)puVar4[4])(uVar5,param_1 + 2,param_2,0x44);
      param_1[4] = iStack_30;
      param_1[5] = iStack_2c;
      param_1[6] = iStack_38;
      param_1[7] = iStack_34;
      param_1[8] = iStack_40;
      param_1[9] = iStack_3c;
      param_1[0x13] = -1;
      *(undefined1 *)(param_1 + 0x15) = 0;
      *(undefined1 *)((int)param_1 + 0x55) = 0;
      *(undefined1 *)((int)param_1 + 0x56) = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x1f] = iStack_40;
      param_1[0x20] = 0;
      iVar8 = puVar4[0x22];
      *(int **)(iVar8 + 4) = param_1;
      *param_1 = iVar8;
      param_1[1] = (int)(puVar4 + 0x22);
      puVar4[0x22] = param_1;
      return 1;
    }
    (*pcVar6)(uVar5,5,0x2ce98f50,0x2cd1a784);
    (*pcVar7)(uVar5,iStack_40,iStack_3c + 1,0);
  }
  else {
    iStack_64 = iStack_68 + param_2[7];
    FUN_0cb327f8(&iStack_68,&iStack_64);
    if (iStack_68 == iStack_64) goto LAB_0cb3366a;
    iStack_60 = iStack_68;
    iStack_5c = iStack_64 - iStack_68;
    iVar8 = FUN_0cb3262e(puVar4,&iStack_60,&iStack_40,1);
    if (iVar8 != 0) goto LAB_0cb3366a;
    (*pcVar6)(uVar5,5,0x2ce98f50,0x2cd19e4c);
  }
  if (iStack_38 != 0x2ce98f50) {
    (*pcVar7)(uVar5,iStack_38,iStack_34 + 1,0);
  }
LAB_0cb33726:
  (*pcVar7)(uVar5,iStack_30,iStack_2c + 1,0);
  return 0;
}


