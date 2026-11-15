/* DEeh @ 0xc0a3ac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int DEeh(undefined1 param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int *piVar6;
  int unaff_r5;
  int iVar7;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uStack00000000;
  
  *(undefined1 *)(param_2 + 8) = param_1;
  uStack00000000 = param_2;
  func_0x0c0a9ff4(3,uRam0c0a3b08,param_3,_DAT_0c0a3b10);
  iVar7 = unaff_r6;
  if (-1 < (int)((uint)*(ushort *)(unaff_r6 + 2) << 0x1b)) {
    uVar4 = (uint)*(ushort *)(unaff_r6 + 8);
    iVar7 = unaff_r5 + 0x24;
    if (uVar4 == 0) {
      uVar2 = *(ushort *)(unaff_r6 + 4);
      iVar3 = func_0x0c0a956c(*(undefined1 *)(unaff_r6 + 1));
      uVar4 = (int)((uint)uVar2 * iVar3 + 7) >> 3;
    }
    uStack00000000 = uVar4;
    iVar3 = func_0x0c07ea18(iVar7,*(undefined2 *)(unaff_r6 + 4),*(undefined2 *)(unaff_r6 + 6),
                            *(undefined1 *)(unaff_r6 + 1));
    if (iVar3 != 1) {
      piVar6 = *(int **)(unaff_r4 + 0x48);
      if (piVar6 == (int *)0x0) {
        return iVar3;
      }
      if (*piVar6 != 0) {
        func_0x0c0a97c4();
        func_0x0c0adb38(*piVar6);
      }
      if (piVar6[7] != 0) {
        func_0x0c07ee58();
      }
      if (piVar6[8] != 0) {
        func_0x0c07ee58();
      }
      func_0x0c0adb38(piVar6[1]);
      func_0x0c0adb38(piVar6);
      *(undefined4 *)(unaff_r4 + 0x48) = 0;
      return iVar3;
    }
    *(undefined2 *)(unaff_r5 + 0x26) = *(undefined2 *)(unaff_r6 + 2);
  }
  *(int *)(unaff_r4 + 0x2c) = iVar7;
  if (*(short *)(iVar7 + 8) == 0) {
    *(undefined2 *)(iVar7 + 8) = *(undefined2 *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
    if (iVar7 == 0) {
      return 1;
    }
  }
  uVar4 = (uint)*(ushort *)(unaff_r4 + 0x22);
  if ((int)(uVar4 << 0x1f) < 0) {
    *(ushort *)(iVar7 + 2) = *(ushort *)(iVar7 + 2) | 1;
    uVar4 = (uint)*(ushort *)(unaff_r4 + 0x22);
  }
  if ((int)(uVar4 << 0x17) < 0) {
    *(ushort *)(iVar7 + 2) = *(ushort *)(iVar7 + 2) | 0x100;
  }
  iVar3 = func_0x0c083a44();
  if (iVar3 == 0) {
    piVar6 = *(int **)(unaff_r4 + 0x48);
  }
  else {
    if (iVar3 == iVar7) {
      *(int *)(unaff_r4 + 0x2c) = iVar7;
      if (0xff < *(ushort *)(unaff_r4 + 0x22)) {
        *(ushort *)(iVar7 + 2) = *(ushort *)(unaff_r4 + 0x22) & 0xff00 | *(ushort *)(iVar7 + 2);
      }
      if (*(char *)(unaff_r4 + 8) != '\0') {
        *(undefined1 *)(unaff_r4 + 8) = 0;
      }
      return 1;
    }
    piVar6 = *(int **)(unaff_r4 + 0x48);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        func_0x0c0a97c4();
        func_0x0c0adb38(*piVar6);
      }
      if (piVar6[7] != 0) {
        func_0x0c07ee58();
      }
      if (piVar6[8] != 0) {
        func_0x0c07ee58();
      }
      func_0x0c0adb38(piVar6[1]);
      func_0x0c0adb38(piVar6);
      *(undefined4 *)(unaff_r4 + 0x48) = 0;
    }
    iVar7 = func_0x0c0adb10(0x44);
    if (iVar7 == 0) {
      uStack00000000 = uRam0c0a3b0c;
      func_0x0c0a9ff4(3,uRam0c0a3b08,0x220,_DAT_0c0a3b10);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc0a3afc);
      iRam0000001c = iVar3;
      (*pcVar1)();
    }
    *(int *)(unaff_r4 + 0x48) = iVar7;
    *(int *)(iVar7 + 0x1c) = iVar3;
    *(int *)(unaff_r4 + 0x2c) = iVar3;
    if (0xff < *(ushort *)(unaff_r4 + 0x22)) {
      *(ushort *)(iVar3 + 2) = *(ushort *)(unaff_r4 + 0x22) & 0xff00 | *(ushort *)(iVar3 + 2);
    }
    if (*(char *)(unaff_r4 + 6) != '\0') {
      return 1;
    }
    iVar7 = func_0x0c0a6bb8();
    if (iVar7 == 0) {
      return 1;
    }
    uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
    *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(unaff_r4 + 0x10);
    unaff_r7[1] = uVar5;
    *unaff_r7 = *(undefined4 *)(iVar7 + 0xc);
    iVar7 = func_0x0c083a00();
    piVar6 = *(int **)(unaff_r4 + 0x48);
    if (iVar7 != 0) {
      *(int *)(unaff_r4 + 0x44) = iVar7;
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)func_0x0c0adb10(0x44);
        if (piVar6 == (int *)0x0) {
          uStack00000000 = uRam0c0a3b0c;
          func_0x0c0a9ff4(3,uRam0c0a3b08,0x220,_DAT_0c0a3b10);
          iRam0000001c = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc0a3ae4);
          (*pcVar1)();
        }
        *(int **)(unaff_r4 + 0x48) = piVar6;
      }
      piVar6[7] = 0;
      return 1;
    }
  }
  if (piVar6 != (int *)0x0) {
    if (*piVar6 != 0) {
      func_0x0c0a97c4();
      func_0x0c0adb38(*piVar6);
    }
    if (piVar6[7] != 0) {
      func_0x0c07ee58();
    }
    if (piVar6[8] != 0) {
      func_0x0c07ee58();
    }
    func_0x0c0adb38(piVar6[1]);
    func_0x0c0adb38(piVar6);
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
  }
  return 0;
}

