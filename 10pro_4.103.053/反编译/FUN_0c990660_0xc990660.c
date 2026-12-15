// FUN_0c990660 @ 0xc990660  (thumb)

undefined4 FUN_0c990660(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int unaff_r4;
  short *unaff_r5;
  uint uVar10;
  int unaff_r7;
  
  if (unaff_r5 == (short *)0x0) goto LAB_0c990668;
  do {
    if ((char)*unaff_r5 == '\0') {
      iVar5 = FUN_0c991cb4(*(undefined4 *)(unaff_r4 + 0x23c),0x9c4,&UNK_0c9908e5);
      if (iVar5 == 0) {
        uVar8 = 3;
        *(undefined1 *)(unaff_r4 + 0x240) = 1;
      }
      else {
        uVar8 = 4;
      }
      *(undefined1 *)(unaff_r4 + 0x13) = uVar8;
      iVar5 = FUN_0c994f84();
      if (iVar5 == 1) {
        iVar5 = unaff_r4 + 0x268;
      }
      else {
        iVar5 = unaff_r4 + 0x2e;
      }
      uVar3 = FUN_0c994d6c(iVar5,0x100,0xc990439);
      *(short *)(unaff_r4 + 0x230) = (short)uVar3;
      return uVar3;
    }
LAB_0c990668:
    *(undefined2 *)(unaff_r4 + 0x242) = 9;
    *(undefined1 *)(unaff_r4 + 0x13) = 4;
    if (*(char *)(unaff_r4 + 0x240) == '\x01') {
      FUN_0c991d50(*(undefined4 *)(unaff_r4 + 0x23c));
      *(undefined1 *)(unaff_r4 + 0x240) = 0;
    }
    *(undefined1 *)(unaff_r4 + 0x13) = 4;
    if (*(short *)(unaff_r4 + 0x242) == 9) {
      *(undefined2 *)(unaff_r4 + 0x242) = 0;
      iVar5 = 9;
      goto LAB_0c9905fc;
    }
    if (unaff_r5 == (short *)0x0) {
      iVar5 = 0x901;
      goto LAB_0c9905fc;
    }
    if (((*unaff_r5 != 0) || (uVar7 = (uint)(ushort)unaff_r5[4], uVar7 == 0)) ||
       (pbVar4 = *(byte **)(unaff_r5 + 2), pbVar4 == (byte *)0x0)) {
LAB_0c9907fc:
      iVar5 = 0x9ff;
      goto LAB_0c9905fc;
    }
    iVar5 = 0;
    if (*(char *)(unaff_r4 + 0x234) == '\x06') {
      uVar10 = *(uint *)(unaff_r4 + 0x28);
      if ((uVar10 == 0) || (*(int *)(unaff_r4 + 0x24) == 0)) {
        if (*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0xb70)) goto LAB_0c9905fc;
      }
      else {
        if (uVar7 <= uVar10) {
          uVar10 = uVar7;
        }
        func_0x0c595e30(*(int *)(unaff_r4 + 0x24),pbVar4,uVar10);
        *(uint *)(unaff_r4 + 0x28) = uVar10;
        if (*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0xb70)) goto LAB_0c9905fc;
      }
LAB_0c990716:
      FUN_0c994db4();
      iVar5 = FUN_0c98fe14();
      if (iVar5 == 0) {
        iVar5 = FUN_0c994f84();
        if (iVar5 == 1) {
          sVar2 = *(short *)(unaff_r4 + 0x266);
          iVar5 = unaff_r4 + 0x268;
        }
        else {
          sVar2 = *(short *)(unaff_r4 + 0x2c);
          iVar5 = unaff_r4 + 0x2e;
        }
        *(undefined1 *)(unaff_r4 + 0x13) = 2;
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 8);
        iVar9 = iRam2011e200;
        if (iRam2011e200 == 0) {
          return 0x131;
        }
        if (((*(int *)(iRam2011e200 + 0x38) != 0) && (iVar5 != 0)) && (sVar2 != 0)) {
          if (*(char *)(iRam2011e200 + 0x25) != '\0') {
            return 0x16f;
          }
          *(int *)(iRam2011e200 + 0x30) = iVar5;
          *(undefined4 *)(iVar9 + 0x28) = 0xc990439;
          *(int *)(iVar9 + 0x2c) = unaff_r4;
          *(short *)(iVar9 + 0x34) = sVar2;
          *(undefined1 *)(iVar9 + 0x25) = 1;
          if (*(char *)(iVar9 + 9) == '\0') {
            uRam200ec114 = *(undefined1 *)(iVar9 + 10);
            *(undefined1 *)(iVar9 + 0xb) = 0;
          }
          *(undefined1 *)(iVar9 + 0x24) = 1;
          FUN_0c991860(*(undefined4 *)(iVar9 + 0x48));
          return 0xd;
        }
        return 0x101;
      }
LAB_0c9905fc:
      *(undefined1 *)(unaff_r4 + 0x260) = 0;
      FUN_0c994db4();
      *(undefined4 *)(unaff_r4 + 0x10) = 0;
      uVar3 = FUN_0c991dbc(*(undefined4 *)(unaff_r4 + 0x23c));
      *(undefined4 *)(unaff_r4 + 0x23c) = 0xffff;
      *(undefined1 *)(unaff_r4 + 0x240) = 0;
      *(undefined2 *)(unaff_r4 + 0x242) = 0;
      if (*(code **)(unaff_r4 + 0x14) == (code *)0x0) {
        return uVar3;
      }
      if (*(int *)(unaff_r4 + 0x18) == 0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0x0c99063e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(unaff_r4 + 0x14))(*(int *)(unaff_r4 + 0x18),iVar5,unaff_r4 + 0x24);
      return uVar3;
    }
    if (*(char *)(unaff_r4 + 0xb75) != '\x02') {
      if (*(char *)(unaff_r4 + 0xb75) == '\x01') {
        func_0x0c595e30(pbVar4 + 2,pbVar4 + 3,uVar7 - 2);
        pbVar4 = *(byte **)(unaff_r5 + 2);
        uVar7 = (uint)(ushort)(unaff_r5[4] - 1U);
        unaff_r5[4] = unaff_r5[4] - 1U;
      }
      bVar1 = pbVar4[uVar7 - 1];
      uVar7 = FUN_0c990b38(pbVar4,uVar7 - 1 & 0xffff);
      iVar9 = *(int *)(unaff_r5 + 2);
      bVar6 = *(byte *)(iVar9 + 1);
      if (bVar1 == uVar7) {
        if ((bVar6 & 0xcf) == 0x82) {
          if (*(char *)(unaff_r4 + 0xb74) == '\0') {
            *(undefined1 *)(unaff_r4 + 0xb74) = 1;
            *(undefined4 *)(unaff_r4 + 0xb70) = *(undefined4 *)(unaff_r4 + 0xb6c);
            iVar9 = *(int *)(unaff_r5 + 2);
            bVar6 = *(byte *)(iVar9 + 1);
          }
          else {
LAB_0c9908ce:
            *(undefined1 *)(unaff_r4 + 0xb74) = 0;
            iVar9 = *(int *)(unaff_r5 + 2);
            bVar6 = *(byte *)(iVar9 + 1);
          }
        }
        else if ((bVar6 & 0xcf) == 0x81) {
          if (*(char *)(unaff_r4 + 0xb74) != '\0') goto LAB_0c9908ce;
          *(undefined1 *)(unaff_r4 + 0xb74) = 1;
          *(undefined4 *)(unaff_r4 + 0xb70) = *(undefined4 *)(unaff_r4 + 0xb6c);
          *(byte *)(unaff_r4 + 0xb68) = ~*(byte *)(unaff_r4 + 0xb68);
          iVar9 = *(int *)(unaff_r5 + 2);
          bVar6 = *(byte *)(iVar9 + 1);
        }
      }
      if (bVar6 == 0xc0) {
        FUN_0c994db4();
        *(undefined1 *)(unaff_r4 + 0x13) = 1;
        *(undefined1 *)(unaff_r4 + 0xb68) = 0;
        *(undefined4 *)(unaff_r4 + 0xb70) = *(undefined4 *)(unaff_r4 + 0xb6c);
        *(undefined4 *)(unaff_r7 + 4) = 0xba00e05a;
        iVar5 = FUN_0c994d0c(unaff_r7 + 4,4,0xc990439);
        if (iVar5 == 0xd) {
          return 0xd;
        }
        goto LAB_0c9905fc;
      }
      if (((bVar6 != 0xe0) &&
          ((((int)((uint)bVar6 << 0x18) < 0 || (*(byte *)(iVar9 + 2) < 2)) ||
           (iVar9 = iVar9 + (uint)*(byte *)(iVar9 + 2), *(char *)(iVar9 + 1) != -0x70)))) ||
         (*(char *)(iVar9 + 2) != '\0')) goto LAB_0c9907fc;
      if (*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0xb70)) goto LAB_0c9905fc;
      goto LAB_0c990716;
    }
    bVar6 = *pbVar4;
    if (bVar6 == 0x40) {
      if (pbVar4[1] != 0) {
LAB_0c99089a:
        if (pbVar4[3] != 0) goto LAB_0c9907fc;
LAB_0c9908a0:
        if (*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0xb70)) goto LAB_0c9905fc;
        goto LAB_0c990716;
      }
      if (pbVar4[3] != 0) goto LAB_0c9907fc;
    }
    else if (bVar6 == 0x60) {
      if (pbVar4[1] == 0) goto LAB_0c9908a0;
    }
    else if ((bVar6 & 0xe0) != 0x60) goto LAB_0c99089a;
    *(undefined1 *)(unaff_r4 + 0x13) = 2;
  } while( true );
}


