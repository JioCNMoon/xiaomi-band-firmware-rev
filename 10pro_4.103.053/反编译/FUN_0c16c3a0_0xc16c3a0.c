// FUN_0c16c3a0 @ 0xc16c3a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c16c3a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iStack_48;
  undefined4 uStack_34;
  
  if ((param_2 == 0) || (iVar1 = FUN_0c17a228(param_2), iVar1 == 0)) {
    uVar7 = 0x71;
    uVar2 = 2;
    uVar13 = 0x2cbdebdc;
LAB_0c16c3c2:
    FUN_0c175ce8(uVar2,0x2cbdeba0,uVar7,0x2cd85c64,uVar13);
    iVar1 = FUN_0c182d54(param_1);
    if (iVar1 != 0) {
      FUN_0c146c64(iVar1,0);
      FUN_0c1717f0(iVar1);
      FUN_0c13fc14(param_1);
    }
    return 0;
  }
  uVar2 = func_0x0c195e2c(param_2);
  iVar1 = FUN_0c17a2c4();
  if (iVar1 == 0) {
    uVar7 = 0x7c;
    uVar13 = 0x2cbdebec;
    uVar2 = 3;
    goto LAB_0c16c3c2;
  }
  iVar3 = func_0x0c195f9c(param_2,iVar1,uVar2);
  uVar10 = (uint)*(ushort *)(param_1 + 0x9a);
  if (uVar10 == 0) {
    FUN_0c175ce8(3,0x2cbdeba0,0x85,0x2cd85c64,0x2cbda4e4,0x2cbdec08);
    FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(char *)(param_1 + 0x9d) == '\0') {
    FUN_0c141060(param_1);
    if (*(char *)(param_1 + 0x9c) == '\x03') {
      iVar9 = iVar3 * uVar10;
LAB_0c16c5e8:
      iStack_48 = FUN_0c13f4dc(param_1);
    }
    else {
      iVar9 = FUN_0c13f4c8(param_1);
      if (*(char *)(param_1 + 0x9c) != '\f') goto LAB_0c16c5e8;
      iStack_48 = iVar3 * uVar10;
    }
    if (0 < iVar9) {
LAB_0c16c438:
      if (0 < iStack_48) goto LAB_0c16c48e;
    }
  }
  else {
    if (*(char *)(param_1 + 0x9c) != '\x03') {
      if (*(char *)(param_1 + 0x9c) == '\f') {
        iVar9 = 1;
        iStack_48 = iVar3 * uVar10;
        goto LAB_0c16c438;
      }
      iVar9 = 1;
      iStack_48 = 1;
LAB_0c16c48e:
      iVar4 = FUN_0c182d54(param_1);
      iVar9 = FUN_0c1467c4(iVar9,iStack_48,7,0);
      if (iVar9 != 0) {
        FUN_0c182ba8(param_1,iVar9);
        if (iVar4 != 0) {
          FUN_0c146b58(iVar4);
        }
        uVar2 = FUN_0c143e98(param_1);
        FUN_0c14546c(uVar2,0);
        iVar9 = FUN_0c182d54(param_1);
        uVar11 = (uint)*(ushort *)(iVar9 + 8);
        uVar12 = (uint)uStack_34 >> 0x10;
        uStack_34 = CONCAT22((ushort)uVar12 & 0xff00,1);
        FUN_0c146c64(iVar9,0);
        FUN_0c174cec((uint)*(uint3 *)(param_1 + 0x97),0xff);
        FUN_0c182cfc(param_1,0);
        FUN_0c174cec(*(undefined4 *)(param_1 + 0x94),0xff);
        FUN_0c182cfc(param_1,1);
        if (0 < iVar3) {
          pcVar6 = (char *)(iVar1 + -1);
          pcVar5 = pcVar6 + iVar3;
          uVar12 = uVar10;
          do {
            while (pcVar6 = pcVar6 + 1, *pcVar6 != '\0') {
              uVar8 = uVar12 - uVar10;
LAB_0c16c562:
              do {
                if (*(char *)(param_1 + 0x9c) == '\x03') {
                  FUN_0c182c04(param_1,uVar8,0,uStack_34,0xff);
                }
                else {
                  if (*(char *)(param_1 + 0x9d) == '\0') {
                    uVar2 = FUN_0c146bd8(iVar9,0,uVar8);
                    uVar8 = uVar8 + 1;
                    FUN_0c17a1f8(uVar2,0xff,uVar11);
                    if (uVar8 == uVar12) break;
                    goto LAB_0c16c562;
                  }
                  FUN_0c182c04(param_1,0,uVar8,uStack_34,0xff);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 != uVar12);
              uVar12 = uVar12 + uVar10;
              if (pcVar6 == pcVar5) goto LAB_0c16c596;
            }
            uVar12 = uVar12 + uVar10;
          } while (pcVar6 != pcVar5);
        }
LAB_0c16c596:
        if (((*(char *)(param_1 + 0x9d) == '\0') && (*(char *)(param_1 + 0x9c) == '\x03')) &&
           (iStack_48 != 1)) {
          uVar2 = FUN_0c146bd8(iVar9,0,0);
          iVar3 = FUN_0c146bd8(iVar9,0,1);
          iStack_48 = iStack_48 + -2;
          do {
            iStack_48 = iStack_48 + -1;
            FUN_0c17a1e8(iVar3,uVar2,uVar11);
            iVar3 = iVar3 + uVar11;
          } while (iStack_48 != -1);
        }
        uVar2 = FUN_0c143e98(param_1);
        FUN_0c14546c(uVar2,1);
        FUN_0c13fc14(param_1);
        FUN_0c17a334(iVar1);
        return 1;
      }
      FUN_0c175ce8(3,0x2cbdeba0,0x113,0x2cd85c48,0x2cbdec34);
      goto LAB_0c16c458;
    }
    iVar9 = iVar3 * uVar10;
    if (0 < iVar9) {
      iStack_48 = 1;
      goto LAB_0c16c48e;
    }
    iStack_48 = 1;
  }
  FUN_0c175ce8(2,0x2cbdeba0,0x10c,0x2cd85c48,0x2cbdec1c,iVar9,iStack_48);
LAB_0c16c458:
  iVar3 = FUN_0c182d54(param_1);
  if (iVar3 != 0) {
    FUN_0c146c64(iVar3,0);
    FUN_0c1717f0(iVar3);
    FUN_0c13fc14(param_1);
  }
  FUN_0c17a334(iVar1);
  return 0;
}


