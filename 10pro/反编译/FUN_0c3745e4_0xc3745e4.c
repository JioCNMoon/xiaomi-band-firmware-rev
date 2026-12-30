// FUN_0c3745e4 @ 0xc3745e4  (thumb)

void FUN_0c3745e4(int param_1,undefined4 param_2,byte *param_3)

{
  code *pcVar1;
  byte bVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  switch(param_3[1]) {
  case 0:
    bVar2 = *param_3;
    uStack_20 = 0;
    uStack_24 = *(uint *)(param_3 + 4);
    if (bVar2 == 3) {
      uStack_24 = (uStack_24 / 0x3c) * 0x3c;
    }
    uStack_1c._0_2_ = CONCAT11((char)*(undefined4 *)(param_3 + 0x18),bVar2);
    uStack_1c = (uint)(ushort)uStack_1c;
    FUN_0c374414(param_1,bVar2,1);
    uVar4 = (uint)*param_3;
    if (uVar4 - 1 < 2) {
      iVar5 = *(int *)(param_1 + 0x84);
      iVar6 = param_1 + 0x80;
    }
    else if (uVar4 == 3) {
      iVar5 = *(int *)(param_1 + 0xa0);
      iVar6 = param_1 + 0x9c;
    }
    else {
      if (uVar4 != 4) goto code_r0x0c3746d0;
      iVar5 = *(int *)(param_1 + 0xbc);
      iVar6 = param_1 + 0xb8;
    }
    if (iVar5 < 0) {
code_r0x0c374714:
      if (0 < *(int *)(iVar6 + 4)) {
        FUN_0c366f1c(iVar6);
      }
      FUN_0c130d20(7,0x2cb72778,0x2cb725ac,uStack_24,uStack_1c & 0xff);
      return;
    }
    FUN_0c110524(iVar5,0,0,0,0);
    FUN_0c36741c(iVar6,&uStack_24);
    uVar4 = (uint)*param_3;
    if (uVar4 - 1 < 2) {
      iVar6 = param_1 + 0x80;
      goto code_r0x0c374714;
    }
    if (uVar4 == 3) {
      iVar6 = param_1 + 0x9c;
      goto code_r0x0c374714;
    }
    if (uVar4 == 4) {
      iVar6 = param_1 + 0xb8;
      goto code_r0x0c374714;
    }
    goto code_r0x0c3746d0;
  case 1:
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c374414(param_1,*param_3);
    uVar4 = (uint)*param_3;
    if (uVar4 - 1 < 2) {
      iVar5 = *(int *)(param_1 + 0x84);
      iVar6 = param_1 + 0x80;
      if (iVar5 < 0) goto code_r0x0c374a1e;
code_r0x0c3747b0:
      FUN_0c110524(iVar5,extraout_r1_00,0,0,0);
      FUN_0c11129c(*(undefined4 *)(iVar6 + 4),&uStack_24,0xc);
      uVar3 = (uint)*param_3;
      uVar4 = uVar3 - 1;
      uStack_1c = CONCAT22(uStack_1c._2_2_ + 1,(ushort)uStack_1c);
      if (uVar4 < 2) {
        iVar5 = *(int *)(param_1 + 0x84);
        iVar6 = param_1 + 0x80;
      }
      else if (uVar3 == 3) {
        iVar5 = *(int *)(param_1 + 0xa0);
        iVar6 = param_1 + 0x9c;
      }
      else {
        if (uVar3 != 4) goto code_r0x0c3746c8;
        iVar5 = *(int *)(param_1 + 0xbc);
        iVar6 = param_1 + 0xb8;
      }
    }
    else {
      if (uVar4 != 3) {
        if (uVar4 == 4) {
          iVar5 = *(int *)(param_1 + 0xbc);
          iVar6 = param_1 + 0xb8;
          goto joined_r0x0c374a5e;
        }
        uStack_1c = CONCAT22(uStack_1c._2_2_ + 1,(ushort)uStack_1c);
code_r0x0c3746c8:
        uStack_2c = *(undefined4 *)(param_3 + 4);
        uStack_28 = (undefined1)*(undefined4 *)(param_3 + 8);
        goto code_r0x0c3746d0;
      }
      iVar5 = *(int *)(param_1 + 0xa0);
      iVar6 = param_1 + 0x9c;
joined_r0x0c374a5e:
      if (-1 < iVar5) goto code_r0x0c3747b0;
code_r0x0c374a1e:
      uVar4 = uStack_1c._2_2_ + 1;
      uStack_1c = CONCAT22((short)uVar4,(ushort)uStack_1c);
    }
    if (iVar5 < 0) {
      uStack_2c = *(undefined4 *)(param_3 + 4);
      uStack_28 = (undefined1)*(undefined4 *)(param_3 + 8);
    }
    else {
      FUN_0c110524(iVar5,uVar4,0,0,0);
      FUN_0c36741c(iVar6,&uStack_24,0xc);
      uStack_2c = *(undefined4 *)(param_3 + 4);
      uVar4 = (uint)*param_3;
      uStack_28 = (undefined1)*(undefined4 *)(param_3 + 8);
      if (uVar4 - 1 < 2) {
        iVar5 = *(int *)(param_1 + 0x84);
        iVar6 = param_1 + 0x80;
      }
      else if (uVar4 == 3) {
        iVar5 = *(int *)(param_1 + 0xa0);
        iVar6 = param_1 + 0x9c;
      }
      else {
        if (uVar4 != 4) goto code_r0x0c3746d0;
        iVar5 = *(int *)(param_1 + 0xbc);
        iVar6 = param_1 + 0xb8;
      }
    }
    if (-1 < iVar5) {
      FUN_0c110524(iVar5,2,0,0,2);
      FUN_0c36741c(iVar6,&uStack_2c,5);
      uVar4 = (uint)*param_3;
      if (uVar4 - 1 < 2) {
        iVar6 = param_1 + 0x80;
      }
      else if (uVar4 == 3) {
        iVar6 = param_1 + 0x9c;
      }
      else {
        if (uVar4 != 4) {
code_r0x0c3746d0:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc3746d4);
          (*pcVar1)();
        }
        iVar6 = param_1 + 0xb8;
      }
    }
    if (0 < *(int *)(iVar6 + 4)) {
      FUN_0c366f1c(iVar6);
    }
    FUN_0c130d20(7,0x2cb727a0,0x2cb725ac,uStack_2c,uStack_1c & 0xff,uStack_28);
    return;
  case 2:
  case 3:
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c374414(param_1,*param_3);
    uVar4 = (uint)*param_3;
    if (uVar4 - 1 < 2) {
      iVar5 = *(int *)(param_1 + 0x84);
      iVar6 = param_1 + 0x80;
      if (iVar5 < 0) goto code_r0x0c374a06;
code_r0x0c3747fc:
      FUN_0c110524(iVar5,extraout_r1,0,0,0);
      FUN_0c11129c(*(undefined4 *)(iVar6 + 4),&uStack_24,0xc);
      uVar4 = (uint)*param_3;
      uStack_20 = *(undefined4 *)(param_3 + 4);
      if (uVar4 - 1 < 2) {
        iVar6 = param_1 + 0x80;
      }
      else if (uVar4 == 3) {
        iVar6 = param_1 + 0x9c;
      }
      else {
        if (uVar4 != 4) goto code_r0x0c374658;
        iVar6 = param_1 + 0xb8;
      }
code_r0x0c374824:
      if (-1 < *(int *)(iVar6 + 4)) {
        FUN_0c110524(*(int *)(iVar6 + 4),uStack_20,0,0,0);
        FUN_0c36741c(iVar6,&uStack_24,0xc);
      }
    }
    else {
      if (uVar4 == 3) {
        iVar5 = *(int *)(param_1 + 0xa0);
        iVar6 = param_1 + 0x9c;
joined_r0x0c374a32:
        if (-1 < iVar5) goto code_r0x0c3747fc;
code_r0x0c374a06:
        uStack_20 = *(undefined4 *)(param_3 + 4);
        goto code_r0x0c374824;
      }
      if (uVar4 == 4) {
        iVar5 = *(int *)(param_1 + 0xbc);
        iVar6 = param_1 + 0xb8;
        goto joined_r0x0c374a32;
      }
      uStack_20 = *(undefined4 *)(param_3 + 4);
    }
code_r0x0c374658:
    FUN_0c130d20(7,0x2cb727d0,0x2cb725ac,uStack_24,uStack_20,uStack_1c & 0xff);
    FUN_0c3744b0(param_1,*param_3);
    uVar4 = (uint)*param_3;
    if (uVar4 - 1 < 2) {
      param_1 = param_1 + 0x80;
    }
    else if (uVar4 == 3) {
      param_1 = param_1 + 0x9c;
    }
    else {
      if (uVar4 != 4) goto code_r0x0c3746d0;
      param_1 = param_1 + 0xb8;
    }
    iVar5 = *(int *)(param_1 + 4);
    break;
  case 4:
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
      goto LAB_0c374624;
    }
    if (*(char *)(param_1 + 0xd5) == '\0') {
code_r0x0c3749ea:
      iVar5 = FUN_0c374324(param_1,bVar2);
      if (iVar5 < 0) {
        return;
      }
    }
    else {
      iVar5 = FUN_0c135784(param_1 + 0xd5,0);
      if ((iVar5 != 0) || ((int)puVar7[1] < 0)) {
        bVar2 = *param_3;
        goto code_r0x0c3749ea;
      }
    }
    FUN_0c130d20(6,0x2cb72764,0x2cb725ac,*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 8)
                 ,*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                 *(undefined4 *)(param_3 + 0x14));
    uStack_1c = (uint)(byte)uStack_1c;
    uStack_24 = FUN_0c67e7f8(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),1000000,0);
    uVar8 = FUN_0c67e7f8(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),1000000,0);
    uStack_20 = (undefined4)uVar8;
    uStack_1c = CONCAT31(uStack_1c._1_3_,*param_3);
    FUN_0c110524(puVar7[1],(int)((ulonglong)uVar8 >> 0x20),0,0,2);
    FUN_0c36741c(puVar7,&uStack_24);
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
      goto LAB_0c374624;
    }
    iVar5 = *(int *)(param_1 + 4);
    break;
  default:
    goto LAB_0c374624;
  }
  if (0 < iVar5) {
    FUN_0c366f1c();
    return;
  }
LAB_0c374624:
  return;
}


