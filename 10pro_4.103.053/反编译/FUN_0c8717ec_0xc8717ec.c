// FUN_0c8717ec @ 0xc8717ec  (thumb)

int FUN_0c8717ec(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,int param_6,
                undefined4 param_7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iStack_c8;
  char acStack_c0 [8];
  char cStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_84;
  undefined *puStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_5 == (undefined4 *)0x0 || (param_6 == 0)))) {
    FUN_0ca4ef40(3,0,0x2ccc122c,0x2cc4b99c,0x2cdf9f4c);
    return 0;
  }
  if (*(int *)(param_3 + 4) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1250,0x2cc4b99c,0x2cdf9f4c);
    return 0;
  }
  *(int *)(param_3 + 0xa8) = param_6;
  uVar4 = param_5[1];
  uVar5 = param_5[2];
  uVar6 = param_5[3];
  *(undefined4 *)(param_3 + 0x48) = *param_5;
  *(undefined4 *)(param_3 + 0x4c) = uVar4;
  *(undefined4 *)(param_3 + 0x50) = uVar5;
  *(undefined4 *)(param_3 + 0x54) = uVar6;
  uVar4 = param_5[5];
  uVar5 = param_5[6];
  uVar6 = param_5[7];
  *(undefined4 *)(param_3 + 0x58) = param_5[4];
  *(undefined4 *)(param_3 + 0x5c) = uVar4;
  *(undefined4 *)(param_3 + 0x60) = uVar5;
  *(undefined4 *)(param_3 + 100) = uVar6;
  uVar4 = param_5[9];
  uVar5 = param_5[10];
  uVar6 = param_5[0xb];
  *(undefined4 *)(param_3 + 0x68) = param_5[8];
  *(undefined4 *)(param_3 + 0x6c) = uVar4;
  *(undefined4 *)(param_3 + 0x70) = uVar5;
  *(undefined4 *)(param_3 + 0x74) = uVar6;
  uVar4 = param_5[0xd];
  uVar5 = param_5[0xe];
  uVar6 = param_5[0xf];
  *(undefined4 *)(param_3 + 0x78) = param_5[0xc];
  *(undefined4 *)(param_3 + 0x7c) = uVar4;
  *(undefined4 *)(param_3 + 0x80) = uVar5;
  *(undefined4 *)(param_3 + 0x84) = uVar6;
  uVar4 = param_5[0x21];
  uVar5 = param_5[0x22];
  uVar6 = param_5[0x23];
  *(undefined4 *)(param_3 + 0x88) = param_5[0x20];
  *(undefined4 *)(param_3 + 0x8c) = uVar4;
  *(undefined4 *)(param_3 + 0x90) = uVar5;
  *(undefined4 *)(param_3 + 0x94) = uVar6;
  uVar4 = param_5[0x25];
  uVar5 = param_5[0x26];
  uVar6 = param_5[0x27];
  *(undefined4 *)(param_3 + 0x98) = param_5[0x24];
  *(undefined4 *)(param_3 + 0x9c) = uVar4;
  *(undefined4 *)(param_3 + 0xa0) = uVar5;
  *(undefined4 *)(param_3 + 0xa4) = uVar6;
  if ((*(int *)(param_3 + 100) == 0) && (*(int *)(param_2 + 0x30) != 0)) {
    *(int *)(param_3 + 100) = *(int *)(param_2 + 0x30);
  }
  if (*(int *)(param_3 + 0x84) == 0) {
    if (*(int *)(param_2 + 0x30) == 0) goto LAB_0c87189a;
    *(int *)(param_3 + 0x84) = *(int *)(param_2 + 0x30);
  }
  if ((*(int *)(param_3 + 0xa4) == 0) && (*(int *)(param_2 + 0x30) != 0)) {
    *(int *)(param_3 + 0xa4) = *(int *)(param_2 + 0x30);
  }
LAB_0c87189a:
  uVar9 = 0;
  iVar8 = 0;
  piVar11 = (int *)0x2cdf9f0c;
  iVar10 = param_3;
LAB_0c8718ac:
  do {
    if ((param_4 & 1 << (uVar9 & 0xff)) != 0) {
      if (uVar9 == 2) {
        if (*(char *)(param_3 + 0x45) == '\0') goto LAB_0c871952;
        iStack_c8 = *piVar11;
      }
      else {
        iStack_c8 = *piVar11;
        if (iStack_c8 == 0) {
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 1;
          iVar10 = iVar10 + 0x20;
          goto LAB_0c8718ac;
        }
      }
      func_0x0c595d30(&iStack_a0);
      uStack_78 = 0;
      iStack_9c = iStack_c8;
      uStack_8c = param_7;
      uStack_74 = 0xcf000000;
      uStack_70 = 0x447a0000;
      iStack_68 = -*(int *)(iVar10 + 100);
      puStack_80 = (undefined *)0x1c05e7c5;
      uStack_6c = *(undefined4 *)(iVar10 + 0x4c);
      cVar1 = *(char *)(iVar10 + 0x48);
      uStack_90 = 0;
      iStack_a0 = param_1;
      iStack_84 = param_3;
      if (cVar1 == '\x01') {
        if (*(char *)(iVar10 + 0x50) == '\0') goto LAB_0c871916;
        func_0x0c595e00(acStack_c0,0,0x20);
        uStack_b4 = *(undefined4 *)(iVar10 + 0x54);
        uStack_b0 = *(undefined4 *)(iVar10 + 0x58);
        uStack_ac = *(undefined4 *)(iVar10 + 0x5c);
        uStack_a8 = *(undefined4 *)(iVar10 + 0x60);
        acStack_c0[0] = cVar1;
        cStack_b8 = cVar1;
        FUN_0c870b1c(&iStack_a0,acStack_c0);
      }
      else if (cVar1 == '\x02') {
        uStack_6c = 60000;
        puStack_80 = &UNK_0c38ee7d;
        FUN_0c38ee18(*(undefined4 *)(iVar10 + 0x54),*(undefined4 *)(iVar10 + 0x58),
                     *(undefined4 *)(iVar10 + 0x5c),*(float *)(iVar10 + 0x60) * 1000.0,&iStack_a0);
      }
      else {
LAB_0c871916:
        FUN_0c872774(&iStack_a0);
      }
      FUN_0c870b80(iStack_c8);
      iVar2 = *(int *)(param_2 + 0x54);
      if (iVar2 == 0) {
        func_0x0c597680(&iStack_a0);
        iVar8 = iVar8 + 1;
      }
      else {
        uVar7 = *(uint *)(iVar2 + 4);
        uVar3 = FUN_0c870cb4(iVar2,&iStack_a0);
        if (uVar7 < uVar3) {
          iVar8 = iVar8 + 1;
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccc1274,0x2cc4b99c,0x2cdf9f4c);
        }
      }
    }
    uVar9 = uVar9 + 1;
    piVar11 = piVar11 + 1;
    iVar10 = iVar10 + 0x20;
    if (uVar9 == 3) {
LAB_0c871952:
      *(int *)(param_3 + 0xc) = iVar8;
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc12a8,0x2cc4b99c,0x2cdf9f4c);
        if (*(int *)(param_3 + 4) != 0) {
          FUN_0c870804(param_1,param_3);
        }
        return 0;
      }
      return iVar8;
    }
  } while( true );
}


