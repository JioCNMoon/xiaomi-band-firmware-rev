// FUN_0c20a804 @ 0xc20a804  (thumb)

char * FUN_0c20a804(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *unaff_r4;
  int iVar5;
  char *pcVar6;
  undefined4 unaff_r6;
  int unaff_r8;
  char *pcVar7;
  char *pcVar8;
  char *apcStack_2c [2];
  
  if ((param_2 == (undefined1 *)0x0) || (param_3 < 1)) {
    pcVar6 = (char *)0x0;
    FUN_0ca3dfe4(0x2cbda1c8,0x363);
    goto LAB_0c20a9d4;
  }
  if (param_3 == 1) {
    *param_2 = 0;
    return (char *)0x0;
  }
  (*(code *)param_1[2])(param_1,0x2cd80e3c,3);
  iVar5 = 0;
  unaff_r6 = 0x2cd80e3c;
  unaff_r8 = 0x20100dec;
  apcStack_2c[0] = (char *)0x0;
LAB_0c20a838:
  while( true ) {
    uVar1 = (*(code *)*param_1)(param_1);
    pcVar6 = apcStack_2c[0];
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
      goto LAB_0c20a856;
    }
    if (uVar1 != 0x1b) {
      if (uVar1 != 10) {
        iVar5 = FUN_0ca3e0cc(uVar1 & 0xff);
        pcVar6 = apcStack_2c[0];
        if (iVar5 == 0) {
          pcVar7 = apcStack_2c[0] + 1;
          param_2[(int)apcStack_2c[0]] = (char)uVar1;
          apcStack_2c[0] = pcVar7;
          (*(code *)param_1[1])(param_1,uVar1);
          if (param_3 <= (int)(pcVar6 + 2)) {
            param_2[(int)pcVar7] = 0;
            return pcVar7;
          }
        }
        else if (uVar1 == 9) {
          FUN_0c209ffc(param_1,param_2,param_3,apcStack_2c);
        }
        goto LAB_0c20a856;
      }
      pcVar7 = apcStack_2c[0] + 1;
      if ((int)apcStack_2c[0] < 1) goto LAB_0c20a9f4;
      iVar5 = FUN_0ca4eea8(param_2,uRam201012ec * 0x50 + 0x20100dec,pcVar7);
      if (iVar5 == 0) goto LAB_0c20aa7a;
      puVar3 = param_2 + -1;
      uRam201012ec = uRam201012ec + 1;
      uVar1 = uRam201012ec & 0xf;
      if ((int)uRam201012ec < 1) {
        uVar1 = -(-uRam201012ec & 0xf);
      }
      puVar4 = (undefined1 *)(uVar1 * 0x50 + 0x20100deb);
      pcVar8 = (char *)0x0;
      uRam201012ec = uVar1;
      goto LAB_0c20aa52;
    }
    iVar5 = 1;
  }
  if (uVar1 == 0x5b) {
    if (iVar5 != 2) {
      iVar5 = 2;
      goto LAB_0c20a838;
    }
    if (0 < *(int *)(unaff_r8 + 0x508)) goto LAB_0c20a8d4;
  }
  else {
    iVar5 = *(int *)(unaff_r8 + 0x508);
    if (0 < iVar5) {
      if (uVar1 == 0x41) {
        if (1 - *(int *)(unaff_r8 + 0x504) < iVar5) {
          *(int *)(unaff_r8 + 0x504) = *(int *)(unaff_r8 + 0x504) + -1;
          goto LAB_0c20a8d4;
        }
        iVar5 = 1 - iVar5;
        *(int *)(unaff_r8 + 0x504) = iVar5;
        if (0 < (int)apcStack_2c[0]) goto LAB_0c20a8d8;
      }
      else {
        if (uVar1 == 0x42) {
          param_4 = *(int *)(unaff_r8 + 0x504) + 1;
          unaff_r4 = param_1;
          if (1 < param_4) {
            *(undefined4 *)(unaff_r8 + 0x504) = 1;
            if (0 < (int)apcStack_2c[0]) goto LAB_0c20a8d8;
            goto LAB_0c20a856;
          }
LAB_0c20a9d4:
          *(int *)(unaff_r8 + 0x504) = param_4;
          param_1 = unaff_r4;
        }
LAB_0c20a8d4:
        if (0 < (int)pcVar6) {
LAB_0c20a8d8:
          do {
            pcVar6 = pcVar6 + -1;
            apcStack_2c[0] = pcVar6;
            (*(code *)param_1[1])(param_1,8);
            (*(code *)param_1[2])(param_1,unaff_r6,3);
          } while (pcVar6 != (char *)0x0);
        }
        iVar5 = *(int *)(unaff_r8 + 0x504);
        if (iVar5 == 1) goto LAB_0c20a856;
      }
      iVar5 = iVar5 + *(int *)(unaff_r8 + 0x500);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 0x10;
      }
      else if (0xf < iVar5) {
        iVar5 = iVar5 + -0x10;
      }
      cVar2 = *(char *)(unaff_r8 + iVar5 * 0x50);
      pcVar7 = (char *)(unaff_r8 + iVar5 * 0x50);
      if (cVar2 != '\0') {
        pcVar8 = param_2 + (int)(pcVar6 + -1);
        do {
          pcVar6 = pcVar8 + (2 - (int)param_2);
          pcVar8 = pcVar8 + 1;
          *pcVar8 = cVar2;
          apcStack_2c[0] = pcVar6;
          (*(code *)param_1[1])(param_1,*pcVar7);
          pcVar7 = pcVar7 + 1;
          cVar2 = *pcVar7;
        } while (cVar2 != '\0');
      }
      param_2[(int)pcVar6] = 0;
    }
  }
LAB_0c20a856:
  iVar5 = 0;
  goto LAB_0c20a838;
  while (pcVar8 != (char *)0x4f) {
LAB_0c20aa52:
    puVar3 = puVar3 + 1;
    pcVar8 = pcVar8 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar3;
    if (pcVar6 == pcVar8) break;
  }
  pcVar8[uVar1 * 0x50 + 0x20100dec] = '\0';
  if (iRam201012f4 < 0x10) {
    iRam201012f4 = iRam201012f4 + 1;
  }
LAB_0c20aa7a:
  uRam201012f0 = 1;
LAB_0c20a9f4:
  (*(code *)param_1[1])(param_1,10);
  *(undefined2 *)(param_2 + (int)pcVar6) = 10;
  return pcVar7;
}


