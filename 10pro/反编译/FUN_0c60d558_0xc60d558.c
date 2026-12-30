// FUN_0c60d558 @ 0xc60d558  (thumb)

undefined4 FUN_0c60d558(int param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  char *unaff_r4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined8 uVar6;
  
  if (param_2 == param_3) {
    if (*unaff_r4 == '\x05') {
      uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
      cVar5 = '\x13';
      *unaff_r7 = *(undefined4 *)(unaff_r4 + 8);
      unaff_r7[1] = uVar2;
    }
    else {
      if (*unaff_r4 != '\x06') goto LAB_0c60d5b8;
      uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
      cVar5 = '\x03';
      *unaff_r7 = *(undefined4 *)(unaff_r4 + 8);
      unaff_r7[1] = uVar2;
    }
    iVar1 = *(int *)(param_4 + 0x10);
    iVar3 = *(int *)(param_4 + 0x14);
    *(char *)(unaff_r7 + 2) = cVar5;
    if (iVar1 != iVar3) goto LAB_0c60d5b8;
    if (*param_4 != '\x05') {
      if (*param_4 == '\x06') {
        uVar2 = *(undefined4 *)(param_4 + 8);
        uVar4 = *(undefined4 *)(param_4 + 0xc);
        *(undefined1 *)(unaff_r7 + 6) = 3;
        unaff_r7[4] = uVar2;
        unaff_r7[5] = uVar4;
        switch(unaff_r6) {
        case 3:
        case 5:
        case 6:
          uVar6 = FUN_0c67de50();
          iVar1 = FUN_0c67e37c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
          goto joined_r0x0c60d688;
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xd:
          if (cVar5 != '\x03') goto LAB_0c60d5f4;
        }
        goto LAB_0c60d68a;
      }
      goto LAB_0c60d5b8;
    }
    uVar2 = *(undefined4 *)(param_4 + 8);
    uVar4 = *(undefined4 *)(param_4 + 0xc);
    *(undefined1 *)(unaff_r7 + 6) = 0x13;
    unaff_r7[4] = uVar2;
    unaff_r7[5] = uVar4;
    switch(unaff_r6) {
    case 3:
    case 5:
    case 6:
      iVar1 = FUN_0c67e37c(uVar2,uVar4,0,0);
joined_r0x0c60d688:
      if (iVar1 != 0) goto LAB_0c60d5b8;
    default:
LAB_0c60d68a:
      break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
      if (cVar5 == '\x03') {
        unaff_r7[8] = *unaff_r7;
        unaff_r7[9] = unaff_r7[1];
LAB_0c60d60e:
        iVar1 = FUN_0c6200ac(unaff_r7 + 4,unaff_r7 + 8,0);
        if (iVar1 == 0) goto LAB_0c60d5b8;
      }
      else {
LAB_0c60d5f4:
        iVar1 = FUN_0c6200ac();
        if (iVar1 == 0) goto LAB_0c60d5b8;
        if (*(char *)(unaff_r7 + 6) != '\x03') goto LAB_0c60d60e;
      }
    }
    FUN_0c618be8(*(undefined4 *)(*(int *)(param_1 + 8) + 0x34));
    if (*(char *)(unaff_r7 + 10) == '\x03') {
      uVar2 = unaff_r7[8];
      uVar4 = unaff_r7[9];
      *unaff_r4 = '\x06';
      *(undefined4 *)(unaff_r4 + 8) = uVar2;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
    }
    else {
      uVar2 = unaff_r7[8];
      uVar4 = unaff_r7[9];
      iVar1 = FUN_0c67e37c(uVar2,uVar4,uVar2,uVar4);
      if ((iVar1 == 0) || (iVar1 = FUN_0c67e37c(uVar2,uVar4,0,0), iVar1 != 0)) goto LAB_0c60d5b8;
      *(undefined4 *)(unaff_r4 + 8) = uVar2;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
      *unaff_r4 = '\x05';
    }
    uVar2 = 1;
  }
  else {
LAB_0c60d5b8:
    uVar2 = 0;
  }
  return uVar2;
}


