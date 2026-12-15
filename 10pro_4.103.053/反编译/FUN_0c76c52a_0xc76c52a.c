// FUN_0c76c52a @ 0xc76c52a  (thumb)

void FUN_0c76c52a(uint param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,char param_15)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  bool bVar13;
  undefined4 uVar14;
  uint uStack_84;
  undefined1 auStack_80 [6];
  undefined2 uStack_7a;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  
  param_5 = param_3;
  param_6 = param_4;
  if ((param_1 - 3 < 3) || (param_1 == 0xc)) {
    puVar11 = (undefined1 *)0x200e3428;
    do {
      iVar9 = FUN_0c773878(*puVar11);
      if (iVar9 != 0) {
        puVar11[0x24] = 0;
        goto LAB_0c76c54c;
      }
      puVar11 = puVar11 + 0x40;
    } while (puVar11 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(4,0,0x2cc8c578,0x2cca1904,0x2cddc3e4);
  }
LAB_0c76c54c:
  uStack_84 = param_1;
  switch(param_1) {
  case 0:
    pbVar12 = (byte *)0x200e3428;
    do {
      iVar9 = FUN_0c773878(*pbVar12);
      if (iVar9 != 0) {
        uVar6 = (uint)*pbVar12;
        goto LAB_0c76c938;
      }
      pbVar12 = pbVar12 + 0x40;
    } while (pbVar12 != (byte *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
    uVar6 = param_1;
LAB_0c76c938:
    iVar9 = FUN_0c773878(uVar6);
    if (iVar9 != 0) {
      param_5 = 0x2cc8c6ac;
      goto code_r0x0ca4ef40;
    }
    FUN_0c771964(param_2);
    goto LAB_0c76c5ae;
  case 1:
    if (param_15 != '\x02') {
      uRam2010e0d0 = FUN_0ca4fa14(0);
      bVar1 = param_15 == '\x03';
      bVar13 = param_15 == '\0' && param_2 == 0x32b;
      uRam2010e0c8 = 0;
      FUN_0ca4ef40(6,0,0x2cc8c6d0,0x2cca1904,0x2cddc338,param_15,param_2);
      FUN_0c7719f0(param_2,0);
      uRam2010e0d8 = 1;
      FUN_0ca4ef40(6,0,0x2cc8c7c0,0x2cca1904,0x2cddc338,1);
      uVar14 = 0;
      goto LAB_0c76c6a6;
    }
    uRam2010e0d0 = FUN_0ca4fa14(0);
    bVar13 = false;
    uRam2010e0c8 = 0;
    FUN_0ca4ef40(6,0,0x2cc8c6d0,0x2cca1904,0x2cddc338,2,param_2);
LAB_0c76c6ae:
    FUN_0c775ee4(param_1,param_2,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                 param_13,param_14,param_15);
    FUN_0ca4ef40(6,0,0x2cc8c754,0x2cca1904,0x2cddc338,0);
    uStack_84 = 1;
    goto LAB_0c76c6ec;
  case 2:
    FUN_0c785e84();
    if (param_15 == '\0') {
      uVar14 = 1;
LAB_0c76c830:
      bVar13 = param_2 == 0x32b;
      cVar2 = param_15;
    }
    else {
      uVar14 = 1;
      bVar13 = false;
      cVar2 = '\0';
    }
    break;
  case 3:
    if (param_15 == '\0') {
      uVar14 = 2;
      goto LAB_0c76c830;
    }
    uVar14 = 2;
    bVar13 = false;
    cVar2 = '\0';
    break;
  case 4:
  case 5:
    FUN_0c785e84();
    iVar9 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6dda8,0x2cc6e0f0,0);
    uRam2010e0d8 = 0;
    FUN_0ca4ef40(6,0,0x2cc8c6f8,0x2cca1904,0x2cddc338,0);
    if (iVar9 != 0) {
      iVar7 = FUN_0c1ff808(iVar9,0x2cc6e0f0);
      iVar4 = FUN_0c200298();
      if ((iVar4 != 0) && (*(int *)(iVar7 + 0x18) == 2 && *(int *)(iVar7 + 0x1c) == 0)) {
        FUN_0c1feff0(iVar9);
        iVar9 = FUN_0c20010c();
        FUN_0c1ffaf8(0,iVar9,0x2cc6e174);
        FUN_0c1ffaf8(0,iVar9,0x2cbeab10);
        (**(code **)(iRam200eb21c + 0xb0))(0x2cc6dda8,0x2cc6e15c,iVar9);
      }
    }
    FUN_0c1feff0(iVar9);
    if (param_15 == '\0') {
      bVar13 = param_2 == 0x32b;
      uVar14 = 3;
      uStack_84 = 4;
      cVar2 = '\x01';
    }
    else {
      bVar13 = false;
      uVar14 = 3;
      uStack_84 = 4;
      cVar2 = '\x01';
    }
    break;
  default:
    FUN_0ca4ef40(6,0,0x2cc8c72c,0x2cca1904,0x2cddc338,param_1);
LAB_0c76c5ae:
    FUN_0c775ee4(param_1,param_2,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                 param_13,param_14,param_15);
    FUN_0ca4ef40(6,0,0x2cc8c754,0x2cca1904,0x2cddc338,0);
    param_5 = 0x2cc8c770;
code_r0x0ca4ef40:
    param_6 = 0x2cca1904;
    iVar9 = FUN_0ca4efc4();
    if (iVar9 != 0) {
      FUN_0c9fbb04(6,0,param_5,&stack0xffffffe4);
    }
    return;
  case 10:
    FUN_0ca4ef40(6,0,0x2cc8c6d0,0x2cca1904,0x2cddc338,param_15,param_2);
    if (param_15 != '\x03') {
      bVar13 = false;
      uVar14 = 0;
      cVar2 = '\0';
      uStack_84 = 1;
      goto LAB_0c76c7c4;
    }
    uVar14 = 0;
LAB_0c76caae:
    bVar13 = false;
    FUN_0c775ee4(param_1,param_2,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                 param_13,param_14,param_15);
    FUN_0ca4ef40(6,0,0x2cc8c754,0x2cca1904,0x2cddc338,1);
    uStack_84 = 1;
    goto LAB_0c76c80e;
  case 0xb:
  case 0xc:
    if (param_15 == '\x03') {
      if (param_1 == 0xb) {
        uVar14 = 1;
      }
      else {
        uVar14 = 2;
      }
      goto LAB_0c76caae;
    }
    bVar1 = param_15 == '\x04';
    bVar13 = false;
    if (param_1 == 0xb) {
      uVar14 = 1;
    }
    else {
      uVar14 = 2;
      bVar13 = false;
      uRam2010e0d0 = CONCAT44(uRam2010e0d0._4_4_,(undefined4)uRam2010e0d0);
    }
LAB_0c76c6a6:
    if (!bVar1) goto LAB_0c76c6ae;
    cVar2 = '\0';
    uStack_84 = 1;
    goto LAB_0c76c7c4;
  }
  FUN_0c7719f0(param_2,uVar14);
LAB_0c76c7c4:
  FUN_0c7753e4(param_2,uVar14);
  FUN_0c775ee4(param_1,param_2,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
               param_13,param_14,param_15);
  FUN_0ca4ef40(6,0,0x2cc8c754,0x2cca1904,0x2cddc338,cVar2);
  if (cVar2 != '\0') {
LAB_0c76c80e:
    FUN_0c7731cc(param_2,uVar14);
  }
LAB_0c76c6ec:
  FUN_0ca4ef40(6,0,0x2cc8c770,0x2cca1904,0x2cddc338,bVar13);
  uVar3 = uRam2010e0d0;
  if (bVar13 != false) {
    FUN_0c772988(uStack_84);
    uVar3 = uRam2010e0d0;
  }
  uRam2010e0d0._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam2010e0d0._0_4_ = (undefined4)uVar3;
  if ((1 < param_1 - 4) || ((param_5 & 0xff) - 1 < 10)) {
    return;
  }
  uRam2010e0d0 = uVar3;
  piVar5 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0);
  uVar14 = FUN_0c1ff808(piVar5,0x2cc8317c);
  iVar9 = FUN_0c200264();
  if (iVar9 == 0) {
    uVar14 = FUN_0c1ff808(piVar5,0x2cc8318c);
    iVar9 = FUN_0c200264();
    uVar3 = uRam2010e0d0;
    if (iVar9 != 0) {
      FUN_0c200248(uVar14);
      uVar3 = uRam2010e0d0;
    }
    goto code_r0x0c1feff0;
  }
  iVar9 = FUN_0c200248(uVar14);
  uVar14 = FUN_0c1ff808(piVar5,0x2cc8318c);
  iVar7 = FUN_0c200264();
  if (iVar7 == 0) {
    uVar3 = uRam2010e0d0;
    if (iVar9 == 0) goto code_r0x0c1feff0;
  }
  else {
    iVar7 = FUN_0c200248(uVar14);
    uVar3 = uRam2010e0d0;
    if (iVar9 == 0) goto code_r0x0c1feff0;
    if (iVar7 != 0) {
      FUN_0ca4ef40(6,0,0x2cc8c794,0x2cca1904,0x2cddc318);
      FUN_0c8f7474(0x160021,0);
      uVar14 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0);
      uVar8 = FUN_0c1ff808(uVar14,0x2cc8317c);
      iVar9 = FUN_0c200264();
      if (iVar9 != 0) {
        iVar9 = FUN_0c200248(uVar8);
        if (iVar9 != 0) {
          uVar8 = FUN_0c20010c();
          FUN_0c1ffa50(uVar8,0x2cc8318c,0);
          (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc83168,uVar8);
          FUN_0c1feff0(uVar8);
        }
      }
      FUN_0c1feff0(uVar14);
      uVar3 = uRam2010e0d0;
      goto code_r0x0c1feff0;
    }
  }
  uVar3 = uRam2010e0d0;
  if (param_1 == 5) {
    func_0x0c596e18(auStack_80,0,0x2c);
    uStack_7a = 0xf;
    (*pcRam200eae90)(auStack_80);
    func_0x0c596e18(auStack_54,0,0x2c);
    uStack_50 = 0x160055;
    (*pcRam200eae9c)(auStack_54);
    uVar3 = uRam2010e0d0;
  }
code_r0x0c1feff0:
  uRam2010e0d0._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam2010e0d0._0_4_ = (undefined4)uVar3;
  if (piVar5 == (int *)0x0) {
    return;
  }
  do {
    iVar9 = piVar5[3];
    piVar10 = (int *)*piVar5;
    uRam2010e0d0 = uVar3;
    if (-1 < iVar9 << 0x17) {
      if (piVar5[2] != 0) {
        FUN_0c1feff0();
        iVar9 = piVar5[3];
        if (iVar9 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar5[4] != 0) {
        (*pcRam200d2c80)();
        iVar9 = piVar5[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar9 << 0x16) && (piVar5[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar5);
    piVar5 = piVar10;
    uVar3 = uRam2010e0d0;
    if (piVar10 == (int *)0x0) {
      return;
    }
  } while( true );
}


