// FUN_0c60d548 @ 0xc60d548  (thumb)

undefined4 FUN_0c60d548(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char cStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char cStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  
  if (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) {
    if (*param_3 == '\x05') {
      uStack_50 = *(undefined4 *)(param_3 + 8);
      uStack_4c = *(undefined4 *)(param_3 + 0xc);
      cStack_48 = '\x13';
    }
    else {
      if (*param_3 != '\x06') goto LAB_0c60d5b8;
      uStack_50 = *(undefined4 *)(param_3 + 8);
      uStack_4c = *(undefined4 *)(param_3 + 0xc);
      cStack_48 = '\x03';
    }
    if (*(int *)(param_4 + 0x10) != *(int *)(param_4 + 0x14)) goto LAB_0c60d5b8;
    if (*param_4 != '\x05') {
      if (*param_4 == '\x06') {
        uStack_40 = *(undefined4 *)(param_4 + 8);
        uStack_3c = *(undefined4 *)(param_4 + 0xc);
        cStack_38 = '\x03';
        switch(param_2) {
        case 3:
        case 5:
        case 6:
          uVar4 = FUN_0c67de50();
          iVar2 = FUN_0c67e37c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0);
          goto joined_r0x0c60d688;
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xd:
          if (cStack_48 != '\x03') goto code_r0x0c60d5f4;
        }
        goto LAB_0c60d68a;
      }
      goto LAB_0c60d5b8;
    }
    uStack_40 = *(undefined4 *)(param_4 + 8);
    uStack_3c = *(undefined4 *)(param_4 + 0xc);
    cStack_38 = '\x13';
    switch(param_2) {
    case 3:
    case 5:
    case 6:
      iVar2 = FUN_0c67e37c(uStack_40,uStack_3c,0,0);
joined_r0x0c60d688:
      if (iVar2 != 0) goto LAB_0c60d5b8;
    default:
LAB_0c60d68a:
      break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
      if (cStack_48 == '\x03') {
        uStack_30 = uStack_50;
        uStack_2c = uStack_4c;
code_r0x0c60d60e:
        iVar2 = FUN_0c6200ac(&uStack_40,&uStack_30,0);
        if (iVar2 == 0) goto LAB_0c60d5b8;
      }
      else {
code_r0x0c60d5f4:
        iVar2 = FUN_0c6200ac(&uStack_50,&uStack_30,0);
        if (iVar2 == 0) goto LAB_0c60d5b8;
        if (cStack_38 != '\x03') goto code_r0x0c60d60e;
      }
    }
    FUN_0c618be8(*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),param_2,&uStack_50,&uStack_40,
                 &uStack_30);
    uVar1 = uStack_2c;
    uVar3 = uStack_30;
    if (cStack_28 == '\x03') {
      *param_3 = '\x06';
      *(undefined4 *)(param_3 + 8) = uStack_30;
      *(undefined4 *)(param_3 + 0xc) = uStack_2c;
    }
    else {
      iVar2 = FUN_0c67e37c(uStack_30,uStack_2c,uStack_30,uStack_2c);
      if ((iVar2 == 0) || (iVar2 = FUN_0c67e37c(uVar3,uVar1,0,0), iVar2 != 0)) goto LAB_0c60d5b8;
      *(undefined4 *)(param_3 + 8) = uVar3;
      *(undefined4 *)(param_3 + 0xc) = uVar1;
      *param_3 = '\x05';
    }
    uVar3 = 1;
  }
  else {
LAB_0c60d5b8:
    uVar3 = 0;
  }
  return uVar3;
}


