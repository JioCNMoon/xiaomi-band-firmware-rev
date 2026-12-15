// FUN_0c569978 @ 0xc569978  (thumb)

void FUN_0c569978(int param_1,undefined4 param_2,byte *param_3)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  bVar2 = param_3[1];
  if (bVar2 == 4) {
    bVar2 = *param_3;
    switch(bVar2) {
    case 1:
    case 2:
      puVar7 = (undefined4 *)(param_1 + 0x10);
      break;
    case 3:
      puVar7 = (undefined4 *)(param_1 + 0x2c);
      break;
    case 4:
      puVar7 = (undefined4 *)(param_1 + 0x48);
      break;
    case 5:
      puVar7 = (undefined4 *)(param_1 + 100);
      break;
    default:
      goto LAB_0c569a00;
    }
    if (*(char *)(param_1 + 0xd5) == '\0') {
LAB_0c569af0:
      iVar5 = FUN_0c5696a8(param_1,bVar2);
      if (iVar5 < 0) {
        return;
      }
    }
    else {
      iVar5 = FUN_0ca53f70(param_1 + 0xd5,0);
      if ((iVar5 != 0) || ((int)puVar7[1] < 0)) {
        bVar2 = *param_3;
        goto LAB_0c569af0;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc31404,0x2cc3113c,*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                 *(undefined4 *)(param_3 + 0x14));
    uStack_1c = (uint)(byte)uStack_1c;
    uStack_24 = FUN_0ca9dd58(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),1000000,0);
    uVar9 = FUN_0ca9dd58(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),1000000,0);
    uStack_20 = (undefined4)uVar9;
    uStack_1c = CONCAT31(uStack_1c._1_3_,*param_3);
    FUN_0ca27eb8(puVar7[1],(int)((ulonglong)uVar9 >> 0x20),0,0,2);
    FUN_0c556cc4(puVar7,&uStack_24);
    (**(code **)*puVar7)(puVar7);
    switch(*param_3) {
    case 1:
    case 2:
      param_1 = param_1 + 0x10;
      break;
    case 3:
      param_1 = param_1 + 0x2c;
      break;
    case 4:
      param_1 = param_1 + 0x48;
      break;
    case 5:
      param_1 = param_1 + 100;
      break;
    default:
      goto LAB_0c569a00;
    }
    iVar5 = *(int *)(param_1 + 4);
  }
  else {
    if (3 < bVar2) {
      return;
    }
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    if (bVar2 == 0) {
      uStack_24 = *(undefined4 *)(param_3 + 4);
      uStack_1c._0_2_ = CONCAT11((char)*(undefined4 *)(param_3 + 0x18),*param_3);
      uStack_1c = (uint)(ushort)uStack_1c;
      FUN_0c56979c(param_1,*param_3,1);
      uVar4 = (uint)*param_3;
      uVar6 = uVar4 - 1;
LAB_0c5699b2:
      uVar3 = (uint)param_3[1];
      if (1 < uVar3 - 2) {
        uStack_1c = CONCAT22(uStack_1c._2_2_ + 1,(ushort)uStack_1c);
        if (1 < uVar6) goto LAB_0c5699ca;
        iVar5 = *(int *)(param_1 + 0x84);
        iVar8 = param_1 + 0x80;
        if (-1 < iVar5) goto LAB_0c569b5e;
        uStack_2c = *(undefined4 *)(param_3 + 4);
        uStack_28 = (undefined1)*(undefined4 *)(param_3 + 8);
        uVar6 = uVar4;
LAB_0c569ba2:
        if (*(int *)(iVar8 + 4) < 0) goto LAB_0c569c64;
        FUN_0ca27eb8(*(int *)(iVar8 + 4),2,0,0,2);
        FUN_0c556cc4(iVar8,&uStack_2c,5);
        uVar4 = (uint)*param_3;
        uVar3 = (uint)param_3[1];
        uVar6 = uVar4;
        goto LAB_0c5699d6;
      }
      uStack_20 = *(undefined4 *)(param_3 + 4);
      if (uVar6 < 2) {
        iVar5 = param_1 + 0x80;
LAB_0c569b14:
        if (-1 < *(int *)(iVar5 + 4)) {
          FUN_0ca27eb8(*(int *)(iVar5 + 4),uVar4,0,0,0);
          FUN_0c556cc4(iVar5,&uStack_24);
          uVar4 = (uint)*param_3;
          uVar3 = (uint)param_3[1];
          uVar6 = uVar4;
          goto LAB_0c5699d6;
        }
      }
      else {
        if (uVar4 == 3) {
          iVar5 = param_1 + 0x9c;
          goto LAB_0c569b14;
        }
        if (uVar4 == 4) {
          iVar5 = param_1 + 0xb8;
          goto LAB_0c569b14;
        }
      }
LAB_0c569b3c:
      FUN_0c56983c(param_1);
      uVar4 = (uint)*param_3;
      uVar6 = uVar4;
    }
    else {
      FUN_0c56979c();
      uVar4 = (uint)*param_3;
      uVar6 = uVar4 - 1;
      if (uVar6 < 2) {
        iVar5 = param_1 + 0x80;
LAB_0c569c0a:
        if (-1 < *(int *)(iVar5 + 4)) {
          FUN_0ca27eb8(*(int *)(iVar5 + 4),uVar4,0,0,0);
          FUN_0ca28e80(*(undefined4 *)(iVar5 + 4),&uStack_24);
          uVar4 = (uint)*param_3;
          uVar6 = uVar4 - 1;
        }
        goto LAB_0c5699b2;
      }
      if (uVar4 == 3) {
        iVar5 = param_1 + 0x9c;
        goto LAB_0c569c0a;
      }
      if (uVar4 == 4) {
        iVar5 = param_1 + 0xb8;
        goto LAB_0c569c0a;
      }
      uVar3 = (uint)param_3[1];
      if (uVar3 - 2 < 2) {
        uStack_20 = *(undefined4 *)(param_3 + 4);
        goto LAB_0c569b3c;
      }
      uStack_1c = CONCAT22(uStack_1c._2_2_ + 1,(ushort)uStack_1c);
LAB_0c5699ca:
      uVar6 = uVar4;
      if (uVar4 == 3) {
        iVar5 = *(int *)(param_1 + 0xa0);
        iVar8 = param_1 + 0x9c;
        if (iVar5 < 0) {
          uStack_2c = *(undefined4 *)(param_3 + 4);
          uStack_28 = (undefined1)*(undefined4 *)(param_3 + 8);
LAB_0c569bea:
          iVar8 = param_1 + 0x9c;
          uVar4 = 3;
          goto LAB_0c569ba2;
        }
LAB_0c569b5e:
        FUN_0ca27eb8(iVar5,uVar4,0,0,0);
        FUN_0c556cc4(iVar8,&uStack_24);
        uStack_2c = *(undefined4 *)(param_3 + 4);
        uVar4 = (uint)*param_3;
        uStack_28 = (undefined1)*(undefined4 *)(param_3 + 8);
        uVar6 = uVar4;
        if (uVar4 - 1 < 2) {
          iVar8 = param_1 + 0x80;
          goto LAB_0c569ba2;
        }
        if (uVar4 == 3) goto LAB_0c569bea;
        if (uVar4 == 4) goto LAB_0c569b94;
LAB_0c569c64:
        uVar3 = (uint)param_3[1];
      }
      else if (uVar4 == 4) {
        iVar5 = *(int *)(param_1 + 0xbc);
        iVar8 = param_1 + 0xb8;
        if (-1 < iVar5) goto LAB_0c569b5e;
        uStack_2c = *(undefined4 *)(param_3 + 4);
        uStack_28 = (undefined1)*(undefined4 *)(param_3 + 8);
LAB_0c569b94:
        iVar8 = param_1 + 0xb8;
        uVar4 = 4;
        goto LAB_0c569ba2;
      }
LAB_0c5699d6:
      if (uVar3 - 2 < 2) goto LAB_0c569b3c;
    }
    if (uVar6 - 1 < 2) {
      param_1 = param_1 + 0x80;
    }
    else if (uVar4 == 3) {
      param_1 = param_1 + 0x9c;
    }
    else {
      if (uVar4 != 4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc569c76);
        (*pcVar1)();
      }
      param_1 = param_1 + 0xb8;
    }
    iVar5 = *(int *)(param_1 + 4);
  }
  if (0 < iVar5) {
    FUN_0c5567c4();
  }
LAB_0c569a00:
  return;
}


