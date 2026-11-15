/* snoop_path @ 0xc17c57c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int snoop_path(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int *piStack00000000;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  
code_r0x0c17c57c:
  iStack00000008 = unaff_r7[8];
  unaff_r8 = unaff_r8 + 1;
  iStack00000004 = unaff_r7[9];
  piStack00000000 = (int *)unaff_r7[10];
  iStack0000000c = unaff_r4;
  (*(code *)unaff_r7[0xb])(param_1,_DAT_0c17c628,param_3,param_4);
  uVar4 = unaff_r7[0x11];
  if ((uint)unaff_r7[5] <= (uint)unaff_r7[0x11]) {
    uVar4 = unaff_r7[5];
  }
  if (unaff_r8 < uVar4) goto code_r0x0c17c484;
  while( true ) {
    if ((*(char *)(unaff_r9 + 0x4a8) != '\0') && (*unaff_r7 == 0)) {
      (**(code **)(unaff_r9 + 0x1c))(unaff_r9,uRam0c17c62c);
    }
    func_0x0c135c68(unaff_r7[3]);
    uVar1 = uRam0c17c5d4;
    if (*(char *)((int)unaff_r7 + 0x33) != '\0') break;
    pcVar5 = *(code **)(unaff_r9 + 0x1c);
    unaff_r7[0x11] = 0;
    (*pcVar5)(unaff_r9,uVar1);
    iStack0000000c = iRam0c17c600;
    iStack00000008 = iRam0c17c604;
    iStack00000004 = iRam0c17c608;
    piStack00000000 = piRam0c17c60c;
    (**(code **)(unaff_r9 + 0x1c))(unaff_r9,uRam0c17c5e0,uRam0c17c5e8,uRam0c17c610);
    uVar1 = uRam0c17c630;
    if (unaff_r7[1] == 0) {
      piStack00000000 = unaff_r7 + 0xe;
      iVar8 = func_0x0c17e1fc(unaff_r9,uRam0c17c61c,uRam0c17c618,uRam0c17c614);
      unaff_r7[2] = iVar8;
code_r0x0c17c45e:
      if (iVar8 < 0) {
code_r0x0c17c67a:
        pcVar5 = *(code **)(unaff_r9 + 0x18);
        piStack00000000 = (int *)func_0x0c124610();
        piStack00000000 = (int *)*piStack00000000;
        (*pcVar5)(unaff_r9,uRam0c17c710,uRam0c17c70c,uRam0c17c708);
        goto code_r0x0c17c690;
      }
    }
    else {
      unaff_r7[0xd] = 0;
      iVar3 = func_0x0c1309e0(unaff_r7[1],uVar1,unaff_r7 + 0xd);
      uVar2 = uRam0c17c630;
      uVar1 = uRam0c17c618;
      if (iVar3 != 0) {
        while( true ) {
          *(undefined1 *)(unaff_r7 + 0x17) = 4;
          func_0x0c130b0c((int)unaff_r7 + 0x5d,iVar3,0x61);
          iVar8 = func_0x0c17b9cc(unaff_r9,uVar1,unaff_r7 + 0x17,unaff_r7 + 0xe);
          *(undefined1 *)(iVar3 + -1) = 0x2c;
          iVar3 = func_0x0c1309e0(0,uVar2,unaff_r7 + 0xd);
          if (iVar3 == 0) break;
          if (iVar8 < 0) goto code_r0x0c17c67a;
        }
        unaff_r7[2] = iVar8;
        goto code_r0x0c17c45e;
      }
    }
    func_0x0c4c8224(unaff_r7[0xe],unaff_r7[0x11],4,uRam0c17c620);
    uVar4 = unaff_r7[0x11];
    if ((uint)unaff_r7[5] <= (uint)unaff_r7[0x11]) {
      uVar4 = unaff_r7[5];
    }
    if (uVar4 != 0) {
      unaff_r8 = 0;
code_r0x0c17c484:
      do {
        uVar4 = uRam0c17c624;
        piVar7 = *(int **)(unaff_r7[0xe] + unaff_r8 * 4);
        uVar9 = piVar7[0xd];
        unaff_r7[0xb] = *(int *)(unaff_r9 + 0x1c);
        unaff_r7[10] = piVar7[5];
        unaff_r7[9] = piVar7[6];
        unaff_r7[8] = *piVar7;
        unaff_r7[7] = piVar7[4];
        iVar8 = piVar7[7];
        unaff_r7[6] = uVar9 + (uint)((ulonglong)uVar4 * (ulonglong)uVar9 >> 0x23) * -10;
        param_3 = piVar7[9];
        param_4 = piVar7[1];
        unaff_r7[4] = iVar8;
        if (uVar9 < 800) {
          unaff_r4 = unaff_r7[7];
          param_1 = unaff_r9;
          goto code_r0x0c17c57c;
        }
        unaff_r8 = unaff_r8 + 1;
        iStack0000000c = unaff_r7[7];
        iStack00000008 = unaff_r7[8];
        iStack00000004 = unaff_r7[9];
        piStack00000000 = (int *)unaff_r7[10];
        (*(code *)unaff_r7[0xb])(unaff_r9,_DAT_0c17c628);
        uVar4 = unaff_r7[0x11];
        if ((uint)unaff_r7[5] <= (uint)unaff_r7[0x11]) {
          uVar4 = unaff_r7[5];
        }
      } while (unaff_r8 < uVar4);
    }
  }
  iVar8 = unaff_r7[2];
code_r0x0c17c690:
  iVar3 = unaff_r7[0xe];
  if (iVar3 != 0) {
    uVar4 = unaff_r7[0x10];
    if (uVar4 != 0) {
      uVar9 = 0;
      do {
        while (iVar6 = *(int *)(iVar3 + uVar9 * 4), iVar6 == 0) {
          uVar9 = uVar9 + 1;
          if (uVar4 <= uVar9) goto code_r0x0c17c6ba;
        }
        func_0x0c13904c(*(undefined4 *)(iVar6 + 0x38));
        func_0x0c13904c(*(undefined4 *)(unaff_r7[0xe] + uVar9 * 4));
        uVar4 = unaff_r7[0x10];
        uVar9 = uVar9 + 1;
        iVar3 = unaff_r7[0xe];
      } while (uVar9 < uVar4);
    }
code_r0x0c17c6ba:
    func_0x0c13904c();
  }
  if ((*(char *)(unaff_r9 + 0x4a8) != '\0') && (*unaff_r7 == 0)) {
    (**(code **)(unaff_r9 + 0x14))(unaff_r9,0x119,0);
  }
  return iVar8;
}

