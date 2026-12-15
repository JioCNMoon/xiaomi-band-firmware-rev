// FUN_0c851fb0 @ 0xc851fb0  (thumb)

void FUN_0c851fb0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = FUN_0c9147ec(0x2ccbcba8,0x2ccbcb84);
  if (iVar4 == 0) {
    iVar4 = FUN_0c9147ec(0x2ccbcba8,0x2ccbcbc8);
    if (iVar4 != 0) goto LAB_0c852046;
LAB_0c851fce:
    if (puRam201165e8 != (undefined4 *)0x0) goto LAB_0c851fd6;
LAB_0c85205e:
    FUN_0ca4ef40(6,0,0x2ccbce14,0x2ccbcb64);
    if (iRam201165b4 == 0) goto LAB_0c852076;
LAB_0c851ffe:
    cVar6 = '\0';
    iVar4 = iRam201165b4;
    do {
      iVar4 = *(int *)(iVar4 + 0x30);
      cVar6 = cVar6 + '\x01';
    } while (iVar4 != 0);
    if (cVar6 == '\0') goto LAB_0c852076;
    do {
      iRam201165b4 = *(int *)(iRam201165b4 + 0x30);
      FUN_0ca57f88();
    } while (iRam201165b4 != 0);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccbcdb8,0x2ccbcb64);
    iVar4 = FUN_0c9147ec(0x2ccbcba8,0x2ccbcbc8);
    if (iVar4 == 0) goto LAB_0c851fce;
LAB_0c852046:
    FUN_0ca4ef40(6,0,0x2ccbcde4,0x2ccbcb64);
    if (puRam201165e8 == (undefined4 *)0x0) goto LAB_0c85205e;
LAB_0c851fd6:
    cVar6 = '\0';
    puVar5 = puRam201165e8;
    do {
      puVar5 = (undefined4 *)puVar5[0xc];
      cVar6 = cVar6 + '\x01';
    } while (puVar5 != (undefined4 *)0x0);
    if (cVar6 == '\0') goto LAB_0c85205e;
    do {
      puRam201165e8 = (undefined4 *)puRam201165e8[0xc];
      FUN_0ca57f88();
    } while (puRam201165e8 != (undefined4 *)0x0);
    if (iRam201165b4 != 0) goto LAB_0c851ffe;
LAB_0c852076:
    FUN_0ca4ef40(6,0,0x2ccbce14,0x2ccbcb64);
  }
  iVar4 = 0x2cdf5568;
  do {
    uStack_58 = *(undefined4 *)(iVar4 + 0x450);
    uStack_54 = *(undefined4 *)(iVar4 + 0x454);
    uStack_50 = *(undefined4 *)(iVar4 + 0x458);
    uStack_4c = *(undefined4 *)(iVar4 + 0x45c);
    uStack_48 = *(undefined4 *)(iVar4 + 0x460);
    uStack_44 = *(undefined4 *)(iVar4 + 0x464);
    uStack_40 = *(undefined4 *)(iVar4 + 0x468);
    uStack_3c = *(undefined4 *)(iVar4 + 0x46c);
    uStack_38 = *(undefined4 *)(iVar4 + 0x470);
    uStack_34 = *(undefined4 *)(iVar4 + 0x474);
    uStack_30 = *(undefined4 *)(iVar4 + 0x478);
    uStack_2c = *(undefined4 *)(iVar4 + 0x47c);
    puVar5 = (undefined4 *)func_0x0c596910(0x34);
    *puVar5 = uStack_58;
    puVar5[1] = uStack_54;
    puVar5[2] = uStack_50;
    puVar5[3] = uStack_4c;
    puVar5[4] = uStack_48;
    puVar5[5] = uStack_44;
    puVar5[6] = uStack_40;
    puVar5[7] = uStack_3c;
    puVar5[8] = uStack_38;
    puVar5[9] = uStack_34;
    puVar5[10] = uStack_30;
    puVar5[0xb] = uStack_2c;
    iVar4 = iVar4 + -0x30;
    puVar5[0xc] = puRam201165e8;
    puRam201165e8 = puVar5;
  } while (iVar4 != 0x2cdf50e8);
  iVar4 = iRam201165b4;
  if (iRam201165b4 != 0) {
LAB_0c851ee8:
    puVar5 = puRam201165e8;
    if (puRam201165e8 == (undefined4 *)0x0) {
      for (iVar4 = *(int *)(iVar4 + 0x30); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x30)) {
      }
      return;
    }
    do {
      iVar2 = func_0x0c597140(puVar5,iVar4);
      if (iVar2 == 0) {
        uStack_58 = *puVar5;
        uStack_54 = puVar5[1];
        uStack_50 = puVar5[2];
        uStack_4c = puVar5[3];
        uStack_48 = puVar5[4];
        uStack_44 = puVar5[5];
        uStack_40 = puVar5[6];
        uStack_3c = puVar5[7];
        uStack_38 = puVar5[8];
        uStack_34 = puVar5[9];
        uStack_30 = puVar5[10];
        uStack_2c = puVar5[0xb];
        if (puRam201165e8 != (undefined4 *)0x0) {
          iVar2 = 0x201165b8;
          puVar5 = puRam201165e8;
          goto LAB_0c851f28;
        }
        FUN_0ca4ef40(3,0,0x2ccbcd64,0x2ccbcb64,0x2cdf02bc);
        break;
      }
      puVar5 = (undefined4 *)puVar5[0xc];
    } while (puVar5 != (undefined4 *)0x0);
    goto LAB_0c851f3e;
  }
LAB_0c851f4a:
  do {
    FUN_0c85161c(puVar5,puVar5);
    puVar5 = (undefined4 *)puVar5[0xc];
  } while (puVar5 != (undefined4 *)0x0);
  return;
  while( true ) {
    iVar2 = *(int *)(iVar2 + 0x30);
    puVar5 = *(undefined4 **)(iVar2 + 0x30);
    if (puVar5 == (undefined4 *)0x0) break;
LAB_0c851f28:
    iVar3 = func_0x0c597140(puVar5,&uStack_58);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x30);
      FUN_0ca57f88();
      goto LAB_0c851f3e;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccbcd8c,0x2ccbcb64,0x2cdf02bc);
LAB_0c851f3e:
  piVar1 = (int *)(iVar4 + 0x30);
  iVar4 = *piVar1;
  if (*piVar1 == 0) goto code_r0x0c851f48;
  goto LAB_0c851ee8;
code_r0x0c851f48:
  puVar5 = puRam201165e8;
  if (puRam201165e8 == (undefined4 *)0x0) {
    return;
  }
  goto LAB_0c851f4a;
}


