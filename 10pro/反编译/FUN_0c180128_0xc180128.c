// FUN_0c180128 @ 0xc180128  (thumb)

char * FUN_0c180128(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined4 *unaff_r4;
  int iVar5;
  char *pcVar6;
  undefined4 unaff_r6;
  int unaff_r8;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *apcStack_2c [2];
  
  if ((param_2 == (undefined1 *)0x0) || (param_3 < 1)) {
    pcVar6 = (char *)0x0;
    FUN_0c124180(0x2cb2e964,0x1e5);
    goto LAB_0c1802e0;
  }
  if (param_3 == 1) {
    *param_2 = 0;
    return (char *)0x0;
  }
  (*(code *)param_1[2])(param_1,0x2ccdb8ac,3);
  iVar5 = 0;
  unaff_r6 = 0x2ccdb8ac;
  unaff_r8 = 0x201007b8;
  apcStack_2c[0] = (char *)0x0;
LAB_0c18015c:
  while( true ) {
    uVar1 = (*(code *)*param_1)(param_1);
    pcVar6 = apcStack_2c[0];
    uVar9 = uRam20100cb8;
    if (uVar1 == 0xffffffff) {
      if (0 < (int)apcStack_2c[0]) {
        param_2[(int)apcStack_2c[0]] = 0;
        return apcStack_2c[0];
      }
      return (char *)0xffffffff;
    }
    if (iVar5 != 0) break;
    if ((uVar1 == 8) || (uVar1 == 0x7f)) {
      if (0 < (int)apcStack_2c[0]) {
        apcStack_2c[0] = apcStack_2c[0] + -1;
        (*(code *)param_1[1])(param_1,8);
        (*(code *)param_1[2])(param_1,unaff_r6,3);
      }
      goto LAB_0c18017a;
    }
    if (uVar1 != 0x1b) {
      if (uVar1 != 10) {
        iVar5 = FUN_0c124244(uVar1 & 0xff);
        if (iVar5 == 0) {
          param_2[(int)apcStack_2c[0]] = (char)uVar1;
          pcVar6 = apcStack_2c[0] + 1;
          pcVar7 = apcStack_2c[0] + 2;
          apcStack_2c[0] = pcVar6;
          if (param_3 <= (int)pcVar7) {
            param_2[(int)pcVar6] = 0;
            return pcVar6;
          }
        }
        else if (uVar1 == 9) {
          FUN_0c17fe30(param_1,param_2,param_3,apcStack_2c);
        }
        goto LAB_0c18017a;
      }
      pcVar7 = apcStack_2c[0] + 1;
      if ((int)apcStack_2c[0] < 1) goto LAB_0c18037e;
      iVar5 = FUN_0c130c48(param_2,uRam20100cb8 * 0x50 + 0x201007b8);
      if (iVar5 == 0) goto LAB_0c180378;
      uVar9 = uVar9 + 1;
      uVar1 = uVar9 & 0xf;
      if ((int)uVar9 < 1) {
        uVar1 = -(-uVar9 & 0xf);
      }
      puVar4 = (undefined1 *)(uVar1 * 0x50 + 0x201007b7);
      puVar2 = param_2 + -1;
      pcVar8 = (char *)0x0;
      uRam20100cb8 = uVar1;
      goto LAB_0c180350;
    }
    iVar5 = 1;
  }
  if (uVar1 == 0x5b) {
    if (iVar5 != 2) {
      iVar5 = 2;
      goto LAB_0c18015c;
    }
    if (0 < *(int *)(unaff_r8 + 0x508)) goto LAB_0c1801e6;
  }
  else {
    iVar5 = *(int *)(unaff_r8 + 0x508);
    if (0 < iVar5) {
      if (uVar1 == 0x41) {
        if (1 - *(int *)(unaff_r8 + 0x504) < iVar5) {
          *(int *)(unaff_r8 + 0x504) = *(int *)(unaff_r8 + 0x504) + -1;
          goto LAB_0c1801e6;
        }
        iVar5 = 1 - iVar5;
        *(int *)(unaff_r8 + 0x504) = iVar5;
        if (0 < (int)apcStack_2c[0]) goto LAB_0c1801ea;
      }
      else {
        if (uVar1 == 0x42) {
          param_4 = *(int *)(unaff_r8 + 0x504) + 1;
          unaff_r4 = param_1;
          if (1 < param_4) {
            *(undefined4 *)(unaff_r8 + 0x504) = 1;
            if (0 < (int)apcStack_2c[0]) goto LAB_0c1801ea;
            goto LAB_0c18017a;
          }
LAB_0c1802e0:
          *(int *)(unaff_r8 + 0x504) = param_4;
          param_1 = unaff_r4;
        }
LAB_0c1801e6:
        if (0 < (int)pcVar6) {
LAB_0c1801ea:
          do {
            pcVar6 = pcVar6 + -1;
            apcStack_2c[0] = pcVar6;
            (*(code *)param_1[1])(param_1,8);
            (*(code *)param_1[2])(param_1,unaff_r6,3);
          } while (pcVar6 != (char *)0x0);
        }
        iVar5 = *(int *)(unaff_r8 + 0x504);
        if (iVar5 == 1) goto LAB_0c18017a;
      }
      iVar5 = iVar5 + *(int *)(unaff_r8 + 0x500);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 0x10;
      }
      else if (0xf < iVar5) {
        iVar5 = iVar5 + -0x10;
      }
      cVar3 = *(char *)(unaff_r8 + iVar5 * 0x50);
      pcVar7 = (char *)(unaff_r8 + iVar5 * 0x50);
      if (cVar3 != '\0') {
        pcVar8 = param_2 + (int)(pcVar6 + -1);
        do {
          pcVar6 = pcVar8 + (2 - (int)param_2);
          pcVar8 = pcVar8 + 1;
          *pcVar8 = cVar3;
          apcStack_2c[0] = pcVar6;
          (*(code *)param_1[1])(param_1,*pcVar7);
          pcVar7 = pcVar7 + 1;
          cVar3 = *pcVar7;
        } while (cVar3 != '\0');
      }
      param_2[(int)pcVar6] = 0;
    }
  }
LAB_0c18017a:
  iVar5 = 0;
  goto LAB_0c18015c;
  while (pcVar8 != (char *)0x4f) {
LAB_0c180350:
    puVar2 = puVar2 + 1;
    pcVar8 = pcVar8 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar2;
    if (pcVar6 == pcVar8) break;
  }
  pcVar8[uVar1 * 0x50 + 0x201007b8] = '\0';
  if (iRam20100cc0 < 0x10) {
    iRam20100cc0 = iRam20100cc0 + 1;
  }
LAB_0c180378:
  uRam20100cbc = 1;
LAB_0c18037e:
  *(undefined2 *)(param_2 + (int)pcVar6) = 10;
  return pcVar7;
}


