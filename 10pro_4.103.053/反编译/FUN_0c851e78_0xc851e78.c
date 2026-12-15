// FUN_0c851e78 @ 0xc851e78  (thumb)

void FUN_0c851e78(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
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
  
  iVar5 = 0x2cdf5568;
  do {
    uStack_58 = *(undefined4 *)(iVar5 + 0x450);
    uStack_54 = *(undefined4 *)(iVar5 + 0x454);
    uStack_50 = *(undefined4 *)(iVar5 + 0x458);
    uStack_4c = *(undefined4 *)(iVar5 + 0x45c);
    uStack_48 = *(undefined4 *)(iVar5 + 0x460);
    uStack_44 = *(undefined4 *)(iVar5 + 0x464);
    uStack_40 = *(undefined4 *)(iVar5 + 0x468);
    uStack_3c = *(undefined4 *)(iVar5 + 0x46c);
    uStack_38 = *(undefined4 *)(iVar5 + 0x470);
    uStack_34 = *(undefined4 *)(iVar5 + 0x474);
    uStack_30 = *(undefined4 *)(iVar5 + 0x478);
    uStack_2c = *(undefined4 *)(iVar5 + 0x47c);
    puVar2 = (undefined4 *)func_0x0c596910(0x34);
    *puVar2 = uStack_58;
    puVar2[1] = uStack_54;
    puVar2[2] = uStack_50;
    puVar2[3] = uStack_4c;
    puVar2[4] = uStack_48;
    puVar2[5] = uStack_44;
    puVar2[6] = uStack_40;
    puVar2[7] = uStack_3c;
    puVar2[8] = uStack_38;
    puVar2[9] = uStack_34;
    puVar2[10] = uStack_30;
    puVar2[0xb] = uStack_2c;
    iVar5 = iVar5 + -0x30;
    puVar2[0xc] = puRam201165e8;
    puRam201165e8 = puVar2;
  } while (iVar5 != 0x2cdf50e8);
  iVar5 = iRam201165b4;
  if (iRam201165b4 != 0) {
LAB_0c851ee8:
    puVar2 = puRam201165e8;
    if (puRam201165e8 == (undefined4 *)0x0) {
      for (iVar5 = *(int *)(iVar5 + 0x30); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x30)) {
      }
      return;
    }
    do {
      iVar3 = func_0x0c597140(puVar2,iVar5);
      if (iVar3 == 0) {
        uStack_58 = *puVar2;
        uStack_54 = puVar2[1];
        uStack_50 = puVar2[2];
        uStack_4c = puVar2[3];
        uStack_48 = puVar2[4];
        uStack_44 = puVar2[5];
        uStack_40 = puVar2[6];
        uStack_3c = puVar2[7];
        uStack_38 = puVar2[8];
        uStack_34 = puVar2[9];
        uStack_30 = puVar2[10];
        uStack_2c = puVar2[0xb];
        if (puRam201165e8 != (undefined4 *)0x0) {
          iVar3 = 0x201165b8;
          puVar2 = puRam201165e8;
          goto LAB_0c851f28;
        }
        FUN_0ca4ef40(3,0,0x2ccbcd64,0x2ccbcb64,0x2cdf02bc);
        break;
      }
      puVar2 = (undefined4 *)puVar2[0xc];
    } while (puVar2 != (undefined4 *)0x0);
    goto LAB_0c851f3e;
  }
LAB_0c851f4a:
  do {
    FUN_0c85161c(puVar2,puVar2);
    puVar2 = (undefined4 *)puVar2[0xc];
  } while (puVar2 != (undefined4 *)0x0);
  return;
  while( true ) {
    iVar3 = *(int *)(iVar3 + 0x30);
    puVar2 = *(undefined4 **)(iVar3 + 0x30);
    if (puVar2 == (undefined4 *)0x0) break;
LAB_0c851f28:
    iVar4 = func_0x0c597140(puVar2,&uStack_58);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(*(int *)(iVar3 + 0x30) + 0x30);
      FUN_0ca57f88();
      goto LAB_0c851f3e;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccbcd8c,0x2ccbcb64,0x2cdf02bc);
LAB_0c851f3e:
  piVar1 = (int *)(iVar5 + 0x30);
  iVar5 = *piVar1;
  if (*piVar1 == 0) goto code_r0x0c851f48;
  goto LAB_0c851ee8;
code_r0x0c851f48:
  puVar2 = puRam201165e8;
  if (puRam201165e8 == (undefined4 *)0x0) {
    return;
  }
  goto LAB_0c851f4a;
}


