// FUN_0c4fb324 @ 0xc4fb324  (thumb)

int FUN_0c4fb324(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_dc;
  char *pcStack_d4;
  uint auStack_c8 [8];
  char acStack_a8 [64];
  char acStack_68 [68];
  
  uVar8 = *(undefined4 *)(*(int *)(param_4 + 4) + 0x1c);
  uVar3 = FUN_0c4f7a58(uVar8,param_3,0x200d7e50,5);
  if (uVar3 < 0x41) {
    func_0x0c4c8980(acStack_a8,0,0x40);
    func_0x0c4c8980(acStack_68,0,0x40);
    if (uVar3 == 0x37) {
      if (param_2 == 0) {
        iVar4 = FUN_0c408514(param_1);
        func_0x0c4c80e8(iVar4,0xb8);
        func_0x0c4c84c8(iVar4,0);
        func_0x0c4c91b0(iVar4,0x10);
        isArray(iVar4,0);
        return iVar4;
      }
      iVar4 = FUN_0c408c60(param_2);
      if (iVar4 == 0) {
        func_0x0c4c9570(param_2,&UNK_0c5baf95);
      }
      else {
        func_0x0c4c9570(iVar4,&UNK_0c5baf95);
      }
      return param_2;
    }
    if (uVar3 == 0x3c) goto LAB_0c4fb36c;
    uVar7 = FUN_0c4f7738(uVar8,uVar3);
    if (uVar3 == 0x22) {
      FUN_0c4f9950(uVar8,0x22,acStack_a8,0x40);
      uStack_dc = FUN_0c4f7d2c(uVar7);
      puVar5 = (undefined4 *)FUN_0c4ff868();
      uVar8 = **(undefined4 **)(param_4 + 4);
      puVar5[1] = uStack_dc;
      *puVar5 = uVar8;
      if (*(char *)((int)puVar5 + 0x22) != '\0') {
        iVar4 = FUN_0c9e4aec();
        iVar10 = puVar5[6];
        *(undefined1 *)((int)puVar5 + 0x22) = 0;
        FUN_0c130d20(6,0x2cbbeea0,0x2cb7aa24,0x2cd2bcac,*puVar5,puVar5[1]);
        uVar11 = FUN_0c131664(0);
        FUN_0c9e447c(0x3f,2,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),iVar4 - iVar10,puVar5,2);
      }
    }
    else {
      uStack_dc = FUN_0c4f7d2c();
    }
  }
  else {
    func_0x0c4c8980(acStack_a8,0,0x40);
    func_0x0c4c8980(acStack_68,0,0x40);
LAB_0c4fb36c:
    uVar3 = 0x3c;
    uVar7 = 0;
    uStack_dc = 0;
  }
  pcStack_d4 = acStack_68;
  uVar8 = FUN_0c4f7af4(uVar7,uVar3,9);
  pcVar6 = acStack_a8;
  if (acStack_a8[0] == '\0') {
    pcVar6 = (char *)0x0;
  }
  if (acStack_68[0] == '\0') {
    pcStack_d4 = (char *)0x0;
  }
  if (uVar3 == 0x38) {
    iVar4 = FUN_0c4a5fac();
    if ((int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f) < 0) {
      uVar7 = 0x2cbad3dc;
    }
    else {
      uVar7 = 0x2cbaa6c4;
    }
    pcVar6 = (char *)FUN_0c125c38(uVar7);
LAB_0c4fb64c:
    switch(uVar3) {
    case 0x36:
      puVar9 = &UNK_0c5baf09;
      break;
    default:
LAB_0c4fb664:
      puVar9 = (undefined *)0x0;
      break;
    case 0x38:
      puVar9 = &UNK_0c5baebd;
      break;
    case 0x39:
      puVar9 = &UNK_0c5baf4d;
    }
LAB_0c4fb3d0:
    FUN_0c130d20(6,0x2cbbeec4,0x2cb7aa24,0x2cd2bcac,uVar8);
    if (param_2 != 0) goto LAB_0c4fb3e6;
    param_2 = FUN_0c408514(param_1);
    FUN_0c408560(param_2,pcStack_d4,uVar8,pcVar6,0,0,3);
    FUN_0c48c058(param_2,0x130,0x2010cf28,uVar8);
    FUN_0c48c194(param_2,0x130,uVar8,pcVar6);
LAB_0c4fb512:
    isArray(param_2,uStack_dc);
    if (param_2 == 0) {
      FUN_0c4ffe28(0,3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4fb52c);
      iRam00000018 = param_4;
      (*pcVar1)();
    }
  }
  else {
    if (uVar3 != 0x11) {
      if (uVar3 != 0x22) {
        if (uVar3 - 0x22 < 0x18) goto LAB_0c4fb64c;
        goto LAB_0c4fb664;
      }
      iVar4 = FUN_0c4ff868();
      uVar11 = FUN_0c9e4aec();
      *(undefined1 *)(iVar4 + 0x22) = 1;
      *(undefined8 *)(iVar4 + 0x18) = uVar11;
      if (cRam201171a8 == '\0') {
        puVar9 = &UNK_0c5baf5d;
      }
      else {
        puVar9 = &UNK_0c5baf6d;
      }
      goto LAB_0c4fb3d0;
    }
    FUN_0c130d20(6,0x2cbbeec4,0x2cb7aa24,0x2cd2bcac,uVar8);
    if (param_2 == 0) {
      param_2 = FUN_0c408514(param_1);
      FUN_0c408560(param_2,pcStack_d4,uVar8,pcVar6,0,0,1);
      FUN_0c48c058(param_2,0xcc,0x2010cf28,uVar8);
      FUN_0c48c194(param_2,0xcc,uVar8,pcVar6);
      puVar9 = &UNK_0c5bf4bd;
      goto LAB_0c4fb512;
    }
    puVar9 = &UNK_0c5bf4bd;
LAB_0c4fb3e6:
    FUN_0c408904(param_2,pcStack_d4,uVar8,pcVar6,0,uStack_dc);
    iVar4 = FUN_0c408c60(param_2);
    if (iVar4 == 0) {
      iVar4 = param_2;
    }
    func_0x0c4c9570(iVar4,&UNK_0c5baf95);
  }
  auStack_c8[0] = func_0x0c4c9448(param_2,0,0x27);
  if (((auStack_c8[0] & 0xff) == 1) && (*(int *)(param_2 + 0x50) != 0)) {
    func_0x0c4c92b0(*(int *)(param_2 + 0x50),0xec);
  }
  FUN_0c4ffe28(param_2,3);
  *(int *)(param_2 + 0x18) = param_4;
  FUN_0c409234(param_2);
  iVar4 = FUN_0c408c60(param_2);
  if (iVar4 == 0) {
    iVar4 = param_2;
  }
  iVar4 = func_0x0c4c8a48(iVar4);
  if ((puVar9 != (undefined *)0x0) && (iVar4 == 0)) {
    iVar4 = FUN_0c408c60(param_2);
    if (iVar4 != 0) {
      func_0x0c4c8960(iVar4,0x4000);
      func_0x0c4c91b0(iVar4,2);
      func_0x0c4c83f0(iVar4,puVar9,7,uVar3);
      FUN_0c4ff81c(param_2);
      goto joined_r0x0c4fb456;
    }
    func_0x0c4c83f0(param_2,puVar9,7,uVar3);
  }
  FUN_0c4ff81c(param_2);
joined_r0x0c4fb456:
  if (uVar3 == 0x39) {
    func_0x0c4c8980(auStack_c8,0,0x20);
    FUN_0c31adb0(0x2cb6006c,auStack_c8,0);
    FUN_0c130d20(6,0x2cbb7564,0x2cb7aa24,0x2cd2bc2c,auStack_c8);
    iVar4 = FUN_0c130c48(auStack_c8,0x2cb60098,7);
    if (iVar4 == 0) {
      uVar3 = FUN_0c4f9c94(0x2cb61588,1);
    }
    else {
      uVar3 = FUN_0c4f9c94(0x2cb6368c,0);
    }
    cVar2 = func_0x0c4c81d8(param_2);
    if (cVar2 == '\x03') {
      uVar8 = func_0x0c4c86e0(param_2,0xffffffff);
    }
    else {
      uVar8 = func_0x0c4c81e0(param_2,0);
    }
    func_0x0c4c8628(uVar8,0x14);
    func_0x0c4c8500(uVar8,100,0);
    auStack_c8[0] = CONCAT13(auStack_c8[0]._3_1_,0xfa0000);
    auStack_c8[0] = CONCAT22(auStack_c8[0]._2_2_,0x4238);
    func_0x0c4c8cb8(uVar8,auStack_c8[0],0);
    func_0x0c4c9188(uVar8,7,0x128,0);
    func_0x0c4c8960(uVar8,1);
    if (uVar3 < 0x15180) {
      func_0x0c4c91b0(uVar8,1);
    }
  }
  return param_2;
}


