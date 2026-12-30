// FUN_0c4da5d0 @ 0xc4da5d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c4da5d0(undefined4 param_1,undefined1 *param_2,uint *param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  uint *puStack_48;
  
  if ((int)((uint)*(byte *)((int)param_3 + 10) << 0x1f) < 0) {
    FUN_0c130d20(6,0x2cbb9218,0x2cb7aa24,0x2cd2a40c);
    return (undefined4 *)0x0;
  }
  switch(*param_3) {
  case 9:
  case 0x14:
  case 0x15:
  case 0x2a:
  case 0x2b:
  case 0x5b:
  case 0x5c:
  case 0x5d:
    uVar13 = 0x14;
    break;
  default:
    goto LAB_0c4da654;
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x43:
  case 0x44:
  case 0x45:
    uVar13 = 0x16;
  }
  *(undefined2 *)(param_2 + 0x14) = uVar13;
  *(char *)(param_3 + 1) = (char)uVar13;
  *(undefined1 *)((int)param_3 + 5) = 0;
  *(undefined1 *)((int)param_3 + 6) = 0;
  *(undefined1 *)((int)param_3 + 7) = 0;
LAB_0c4da654:
  switch(*(undefined2 *)(param_2 + 0x14)) {
  case 1:
    puVar6 = (undefined4 *)func_0x0c4c8d58(param_1,0);
    break;
  case 2:
    puVar6 = (undefined4 *)func_0x0c4c8f30(param_1);
    break;
  case 3:
    puVar6 = (undefined4 *)FUN_0c4d9670(param_1,3);
    break;
  case 4:
    puVar6 = (undefined4 *)FUN_0c9a5590(param_1,0);
    func_0x0c4c9160(puVar6,0);
    FUN_0c9a55ac(puVar6,0x2cba5d94);
    break;
  case 5:
    puVar6 = (undefined4 *)FUN_0c9a39bc(param_1);
    FUN_0c9a39d8(puVar6,0x2cba5d94);
    uVar7 = 0x2010cd78;
    goto code_r0x0c4dac10;
  case 6:
    puVar6 = (undefined4 *)FUN_0c9a39bc(param_1);
    FUN_0c9a39d8(puVar6,0x2cba5d94);
    uVar7 = 0x2010cd9c;
    goto code_r0x0c4dac10;
  case 7:
    puVar6 = (undefined4 *)FUN_0c9a39bc(param_1);
    FUN_0c9a39d8(puVar6,0x2cba5d94);
    uVar7 = 0x2010cdb4;
code_r0x0c4dac10:
    uVar7 = Keyboard(uVar7);
    func_0x0c4c8e78(puVar6,uVar7,0);
    break;
  case 8:
    iVar5 = FUN_0c4ba58c(10);
    if ((iVar5 == 0x11) && (uVar12 = FUN_0c4ba58c(5), (uVar12 & 0xfffd) == 0x81)) goto LAB_0c4da6bc;
    puVar6 = (undefined4 *)FUN_0c4d9670(param_1,0);
    break;
  case 9:
    puVar6 = (undefined4 *)FUN_0c4d9670(param_1,2);
    break;
  case 10:
    puVar6 = (undefined4 *)FUN_0c4d9670(param_1,4);
    break;
  case 0xb:
    puVar6 = (undefined4 *)FUN_0c5134dc(param_1);
    break;
  case 0xc:
    puVar6 = (undefined4 *)FUN_0c5134dc(param_1);
    iVar5 = FUN_0c513554();
    if (iVar5 != 0) {
      func_0x0c4c7fa0(iVar5,0x2cbb923c);
    }
    iVar5 = FUN_0c51353c(puVar6);
    if (iVar5 != 0) {
      FUN_0c3ff898(iVar5,0x2010cd78,0xff,0);
    }
    iVar5 = FUN_0c513548(puVar6);
    if (iVar5 != 0) {
      FUN_0c3ff898(iVar5,0x2010ce5c,0x99,0);
    }
    break;
  case 0xd:
    puVar6 = (undefined4 *)FUN_0c5134f8(param_1);
    iVar5 = FUN_0c513548();
    if (iVar5 != 0) {
      FUN_0c3ff898(iVar5,0x2010ce5c,0xff,0);
    }
    break;
  case 0xe:
    puVar6 = (undefined4 *)FUN_0c513784(param_1);
    func_0x0c4c8628(puVar6,0x12f,0x14);
    break;
  default:
    goto LAB_0c4da6bc;
  case 0x10:
    puVar6 = (undefined4 *)FUN_0c51252c(param_1);
    iVar5 = FUN_0c5129a0();
    if (iVar5 != 0) {
      FUN_0c3ff898(iVar5,0x2010cd78,0xff,0);
    }
    break;
  case 0x11:
    puVar6 = (undefined4 *)FUN_0c512548(param_1);
    break;
  case 0x12:
    puVar6 = (undefined4 *)FUN_0c512564(param_1);
    break;
  case 0x13:
    puVar6 = (undefined4 *)FUN_0c512580(param_1);
    break;
  case 0x14:
    puVar6 = (undefined4 *)bes_nand_lock(param_1);
    break;
  case 0x16:
    puVar6 = (undefined4 *)FUN_0c5125d4(param_1);
    break;
  case 0x17:
    FUN_0c4ba58c(10);
    iVar5 = FUN_0c4cd81c();
    if (iVar5 == 0) goto LAB_0c4da6bc;
    puVar6 = (undefined4 *)FUN_0c4d9670(param_1,1);
    break;
  case 0x1a:
    puVar6 = (undefined4 *)FUN_0c512bd4(param_1);
    break;
  case 0x1d:
    puVar6 = (undefined4 *)FUN_0c514ce0(param_1);
    break;
  case 0x1e:
    puVar6 = (undefined4 *)FUN_0c51252c(param_1);
    iVar5 = FUN_0c5129a0();
    if (iVar5 != 0) {
      FUN_0c3ff898(iVar5,0x2010cdcc,0xff,0);
    }
    break;
  case 0x1f:
    bVar1 = FUN_0c4d0544();
    bRam20114b67 = bVar1 + 1;
    if (7 < bVar1) {
      FUN_0c130d20(3,0x2cbb926c,0x2cb7aa24,0x2cd2a3f4,bRam20114b67);
      bRam20114b67 = 1;
    }
    puVar6 = (undefined4 *)func_0x0c4c8d58(param_1,0);
    if ((puVar6 != (undefined4 *)0x0) && (uVar12 = (uint)bRam20114b67, uVar12 - 1 < 8)) {
      func_0x0c4c8980(&uStack_54,0,0x32);
      FUN_0c12a8bc(&uStack_54,0x32,0x2cbb90f4,uVar12);
      func_0x0c4c7fa0(puVar6,&uStack_54);
    }
    FUN_0c988340(puVar6,0xf0027,&UNK_0c599f3d,0);
    break;
  case 0x20:
    puVar6 = (undefined4 *)FUN_0c4df0bc(param_1);
    break;
  case 0x21:
    puVar6 = (undefined4 *)FUN_0c4df4dc(param_1);
    break;
  case 0x22:
    puVar6 = (undefined4 *)FUN_0c4df578(param_1);
    break;
  case 0x23:
    puVar6 = (undefined4 *)FUN_0c4df5d4(param_1);
  }
  if (puVar6 == (undefined4 *)0x0) {
LAB_0c4da6bc:
    FUN_0c130d20(3,0x2cb8c174,0x2cb7aa24,0x2cd2a40c);
    return (undefined4 *)0x0;
  }
  func_0x0c4c9188(puVar6,*param_2,(int)*(short *)(param_2 + 4),(int)*(short *)(param_2 + 6));
  if (*(int *)(param_2 + 0xc) != 0) {
    func_0x0c4c8420(puVar6);
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    func_0x0c4c80e8(puVar6);
  }
  switch((short)param_3[2]) {
  case 1:
    func_0x0c4c9550(puVar6,0);
    break;
  case 2:
  case 3:
  case 7:
  case 0x13:
  case 0x1c:
    FUN_0c514edc(*puVar6,puVar6);
    break;
  case 4:
    iVar5 = FUN_0c4b9ec0();
    if (iVar5 == 0) {
      func_0x0c4c8628(puVar6,0x94,0x2a);
    }
    else {
      func_0x0c4c8628(puVar6,0xcc,0x2a);
    }
    Checkbox(puVar6);
    EsdRegRead(puVar6,0);
    uVar7 = FUN_0c125c38(0x2cbb91f4);
    func_0x0c4c9490(puVar6,uVar7);
    func_0x0c4c8bf8(puVar6,3);
    uVar7 = FUN_0c4ba58c(10);
    cVar2 = FUN_0c4ba58c(0);
    iVar5 = FUN_0c4cd894(uVar7);
    if (iVar5 == 0) {
      iVar5 = FUN_0c4b9ec0();
      if (iVar5 == 0) {
        if (cVar2 == '\x03') {
          func_0x0c4c91b0(puVar6,1);
          func_0x0c4c9160(puVar6,0,0);
        }
        else if (cVar2 == '\x02') {
          func_0x0c4c8960(puVar6,1);
        }
      }
      else if (cVar2 == '\x03') {
        uVar7 = FUN_0c125c38(0x2cbb91f4);
        func_0x0c4c9490(puVar6,uVar7);
        func_0x0c4c8a70(puVar6,0xffffff,0);
      }
      else if (cVar2 == '\x02') {
        pcVar10 = (char *)FUN_0c4d5d28();
        if (*pcVar10 == '\0') {
          pcVar10 = (char *)FUN_0c125c38(0x2cbb9208,pcVar10);
        }
        func_0x0c4c9490(puVar6,pcVar10);
        func_0x0c4c8a70(puVar6,0xffffff,0);
      }
    }
    else if (cVar2 == '\x03') {
      uVar7 = FUN_0c125c38(0x2cbb91f4);
      func_0x0c4c9490(puVar6,uVar7);
      func_0x0c4c8a70(puVar6,0xffffff,0);
    }
    else if (cVar2 == '\x02') {
      func_0x0c4c8980(&uStack_54,0,0x20);
      uVar7 = FUN_0c4ba58c(0xb);
      uVar11 = FUN_0c125c54(uRam2cd276e8,uRam2cd276ec,uVar7);
      FUN_0c12a8bc(&uStack_54,0x20,uVar11,uVar7);
      func_0x0c4c9490(puVar6,&uStack_54);
      func_0x0c4c8a70(puVar6,0x4788ff,0);
    }
    FUN_0c988340(puVar6,0xf0001,&UNK_0c59a475,0);
    iVar5 = FUN_0c4b9ec0();
    if (iVar5 != 0) {
      FUN_0c988340(puVar6,0xf0025,&UNK_0c59a475,0);
    }
    break;
  case 5:
    func_0x0c4c7fa0(puVar6,0x2cbb9294);
    FUN_0c4d9d88(puVar6);
    FUN_0c988340(puVar6,0xf000b,&UNK_0c599ec5,0);
    FUN_0c988340(puVar6,0xf0001,&UNK_0c599ec5,0);
    FUN_0c988340(puVar6,0xf001e,&UNK_0c599ec5,0);
    break;
  case 6:
    func_0x0c4c7fa0(puVar6,0x2cbb92c0);
    FUN_0c4d805c(puVar6);
    FUN_0c988340(puVar6,0xf000b,&UNK_0c5980fd,0);
    FUN_0c988340(puVar6,0xf0001,&UNK_0c5980fd,0);
    FUN_0c988340(puVar6,0xf001e,&UNK_0c5980fd,0);
    break;
  case 9:
    FUN_0c4d7f4c(puVar6);
    break;
  case 10:
    FUN_0c5137a0(puVar6);
    FUN_0c513944(puVar6,0);
    break;
  case 0xb:
    add_btn(puVar6,0);
    uStack_70 = CONCAT13(uStack_70._3_1_,0xff0000);
    uStack_70 = CONCAT22(uStack_70._2_2_,0xe61b);
    func_0x0c4c8a70(puVar6,uStack_70,0);
    func_0x0c4c8830(puVar6,2,0);
    uVar7 = FUN_0c125c38(0x2cbb9284);
    func_0x0c4c9490(puVar6,uVar7);
    break;
  case 0xd:
    FUN_0c5128d0(puVar6,0x2cb31d9c,0x2cb31d9c);
    break;
  case 0x10:
    lVar15 = FUN_0c4ba58c(2);
    if ((lVar15 == 0) ||
       (uVar14 = FUN_0c4ba58c(2), uVar12 = (uint)((ulonglong)uVar14 >> 0x20),
       uVar12 != 0 || uVar12 < (10 < (uint)uVar14))) {
      FUN_0c3ff898(puVar6,0x2010cdf0,0xe5,0);
    }
    else {
      FUN_0c3ff898(puVar6,_FUN_0c4db060,0x99,0);
    }
    goto code_r0x0c4daa6e;
  case 0x11:
    lVar15 = FUN_0c4ba58c(2);
    if ((lVar15 == 0) ||
       (uVar14 = FUN_0c4ba58c(2), uVar12 = (uint)((ulonglong)uVar14 >> 0x20),
       uVar12 != 0 || uVar12 < (10 < (uint)uVar14))) {
      add_btn(puVar6,0);
      auStack_74[0] = 0xff;
      uStack_6c = CONCAT13(uStack_6c._3_1_,0xff0000);
      uStack_6c = CONCAT22(uStack_6c._2_2_,0xe61b);
      func_0x0c4c8a70(puVar6,uStack_6c,0);
      func_0x0c4c8830(puVar6,2,0);
      FUN_0c3ff898(puVar6,0x2010cf28,0xff,0);
      uVar4 = FUN_0c4ba58c(5);
      uVar7 = array_null_wrap_set_nested2(uVar4);
      func_0x0c4c9490(puVar6,uVar7);
      cVar2 = FUN_0c4ba58c(5);
      if (cVar2 == '\x02') {
        auStack_74[2] = 0x47;
        auStack_74[1] = 0x88;
      }
      else if (cVar2 == '\x03') {
        auStack_74[2] = 0x21;
        auStack_74[1] = 0xbd;
        auStack_74[0] = 0x3a;
      }
      else {
        auStack_74[2] = 0xff;
        if (cVar2 == '\0') {
          auStack_74[1] = 0xa3;
          auStack_74[0] = 0xf;
        }
        else {
          auStack_74[1] = 0xe6;
          auStack_74[0] = 0x1b;
        }
      }
      func_0x0c4c8a70(puVar6,auStack_74._0_3_,0);
      break;
    }
    FUN_0c3ff898(puVar6,0x2010cf28,0xff,0);
    func_0x0c4c8420(puVar6,0x130);
    func_0x0c4c8bf8(puVar6,3);
    func_0x0c4c8830(puVar6,2,0);
code_r0x0c4daa6e:
    FUN_0c4d9bf0(puVar6,param_3);
    break;
  case 0x12:
    FUN_0c3ff898(puVar6,0x2010cdb4,0xff,0);
    break;
  case 0x14:
    uRam20114b69 = FUN_0c4f7e94(*(undefined4 *)(iRam20114bd8 + 0x1c),0x17);
    FUN_0c514cfc(puVar6,0);
    break;
  case 0x17:
    iVar5 = FUN_0c3fb834();
    if (iVar5 != 0) {
      func_0x0c4c9188(puVar6,3,_FUN_0c4da9a4,0x46);
    }
    break;
  case 0x18:
    iVar5 = FUN_0c3fb834();
    if (iVar5 != 0) {
      func_0x0c4c9188(puVar6,3,0xfffffff0,0x14b);
    }
    break;
  case 0x19:
    iVar5 = FUN_0c3fb834();
    if (iVar5 != 0) {
      func_0x0c4c9188(puVar6,1,0x10,0x14b);
    }
    break;
  case 0x1a:
    FUN_0c4df3a4(puVar6,0);
    break;
  case 0x1b:
    FUN_0c4df524(puVar6,0);
    break;
  case 0x1d:
    FUN_0c4df634(puVar6,0);
  }
  uVar12 = *param_3;
  if (uVar12 < 2) {
    FUN_0c130d20(3,0x2cbb92f4,0x2cb7aa24,0x2cd2a300);
  }
  else {
    if (uVar12 < 0x78) {
      uVar12 = 0x78;
    }
    iVar5 = FUN_0c4cb0d0(puVar6,uVar12 & 0xffff,&UNK_0c59a0f5,param_3);
    if (iVar5 != 0) {
      uStack_4e = 0;
      uStack_52 = 0;
      uStack_51 = 0;
      uStack_50 = 0;
      uStack_54 = (undefined2)uVar12;
      puStack_48 = param_3;
      uStack_4c = FUN_0c4c7514(uVar12 & 0xffff);
      FUN_0c4da0f4(puVar6,&uStack_54);
    }
  }
  uVar12 = *param_3;
  if (iRam20114bbc != 0) {
    FUN_0c130d20(6,0x2cbb930c,0x2cb7aa24,0x2cd2a2e4);
    return puVar6;
  }
  cVar2 = FUN_0c4ba58c(1);
  if (cVar2 == '\x01') {
    FUN_0c130d20(6,0x2cbb9328,0x2cb7aa24,0x2cd2a2e4);
  }
  else {
    cVar3 = FUN_0c4ba58c(2);
    if (cVar3 != '\0') {
      FUN_0c130d20(6,0x2cbb9348,0x2cb7aa24,0x2cd2a2e4);
      return puVar6;
    }
    lVar15 = FUN_0c4ba58c(0xf);
    if (lVar15 == 0) {
      if (cVar2 == '\x02') {
        iVar5 = FUN_0c4bb10c();
        if (iVar5 == 0) {
          FUN_0c130d20(6,0x2cbb9398,0x2cb7aa24,0x2cd2a2e4);
          return puVar6;
        }
        uVar4 = FUN_0c4ba58c(8);
        CURLOPT_NOPROXY(uVar4);
        uVar9 = FUN_0c4ca3b0();
      }
      else {
        puVar8 = (undefined4 *)FUN_0c4f7e08(*(undefined4 *)(iRam20114bd8 + 0x1c),0x3a);
        if (puVar8 == (undefined4 *)0x0) {
          FUN_0c130d20(6,0x2cbb79ac,0x2cb7aa24,0x2cd2a2e4);
          return puVar6;
        }
        uVar9 = FUN_0c4ca3b0(*puVar8);
      }
      uVar12 = uVar12 & 0xffff;
      if (uVar12 == 0x2a) {
        uVar12 = 0x48;
      }
      if (uVar9 == uVar12) {
        FUN_0c130d20(6,0x2cbb93b0,0x2cb7aa24,0x2cd2a2e4,uVar12);
        iVar5 = func_0x0c4c80d0(param_1);
        func_0x0c4c8628(iVar5,0x130,8);
        func_0x0c4c8500(iVar5,100,0);
        func_0x0c4c83f8(iVar5,0x4c,0);
        uStack_54 = 0xffff;
        uStack_52 = 0xff;
        func_0x0c4c8cb8(iVar5,CONCAT13(uStack_51,0xffffff),0);
        func_0x0c4c8cb8(iVar5,0xffffff,0x20000);
        func_0x0c4c83d8(iVar5,0,100);
        func_0x0c4c83f0(iVar5,&UNK_0c597ce1,0x24,0);
        FUN_0c4cb0d0(iVar5,0x78,&UNK_0c598205,iRam20114bd8);
        iRam20114bbc = iVar5;
        func_0x0c4c8ef0(iVar5,puVar6,0xd,0,8);
      }
    }
    else {
      FUN_0c130d20(6,0x2cbb936c,0x2cb7aa24,0x2cd2a2e4);
    }
  }
  return puVar6;
}


