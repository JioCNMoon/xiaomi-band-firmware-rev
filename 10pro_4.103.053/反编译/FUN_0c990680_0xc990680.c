// FUN_0c990680 @ 0xc990680  (thumb)

int FUN_0c990680(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  int unaff_r4;
  short *unaff_r5;
  uint uVar9;
  int unaff_r7;
  
  do {
    if (*(short *)(unaff_r4 + 0x242) == 9) {
      *(undefined2 *)(unaff_r4 + 0x242) = 0;
      iVar4 = 9;
LAB_0c9905fc:
      *(undefined1 *)(unaff_r4 + 0x260) = 0;
      FUN_0c994db4();
      *(undefined4 *)(unaff_r4 + 0x10) = 0;
      iVar8 = FUN_0c991dbc(*(undefined4 *)(unaff_r4 + 0x23c));
      *(undefined4 *)(unaff_r4 + 0x23c) = 0xffff;
      *(undefined1 *)(unaff_r4 + 0x240) = 0;
      *(undefined2 *)(unaff_r4 + 0x242) = 0;
      if ((*(code **)(unaff_r4 + 0x14) != (code *)0x0) &&
         (iVar8 = *(int *)(unaff_r4 + 0x18), iVar8 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c99063e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar4 = (**(code **)(unaff_r4 + 0x14))(iVar8,iVar4,unaff_r4 + 0x24);
        return iVar4;
      }
      return iVar8;
    }
    if (unaff_r5 == (short *)0x0) {
      iVar4 = 0x901;
      goto LAB_0c9905fc;
    }
    if (((*unaff_r5 != 0) || (uVar6 = (uint)(ushort)unaff_r5[4], uVar6 == 0)) ||
       (pbVar3 = *(byte **)(unaff_r5 + 2), pbVar3 == (byte *)0x0)) {
LAB_0c9907fc:
      iVar4 = 0x9ff;
      goto LAB_0c9905fc;
    }
    iVar4 = 0;
    if (*(char *)(unaff_r4 + 0x234) == '\x06') {
      uVar9 = *(uint *)(unaff_r4 + 0x28);
      if ((uVar9 == 0) || (*(int *)(unaff_r4 + 0x24) == 0)) {
        if (*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0xb70)) goto LAB_0c9905fc;
      }
      else {
        if (uVar6 <= uVar9) {
          uVar9 = uVar6;
        }
        func_0x0c595e30(*(int *)(unaff_r4 + 0x24),pbVar3,uVar9);
        *(uint *)(unaff_r4 + 0x28) = uVar9;
        if (*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0xb70)) goto LAB_0c9905fc;
      }
LAB_0c990716:
      FUN_0c994db4();
      iVar4 = FUN_0c98fe14();
      if (iVar4 == 0) {
        iVar4 = FUN_0c994f84();
        if (iVar4 == 1) {
          sVar2 = *(short *)(unaff_r4 + 0x266);
          iVar4 = unaff_r4 + 0x268;
        }
        else {
          sVar2 = *(short *)(unaff_r4 + 0x2c);
          iVar4 = unaff_r4 + 0x2e;
        }
        *(undefined1 *)(unaff_r4 + 0x13) = 2;
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 8);
        iVar8 = iRam2011e200;
        if (iRam2011e200 == 0) {
          return 0x131;
        }
        if (((*(int *)(iRam2011e200 + 0x38) != 0) && (iVar4 != 0)) && (sVar2 != 0)) {
          if (*(char *)(iRam2011e200 + 0x25) != '\0') {
            return 0x16f;
          }
          *(int *)(iRam2011e200 + 0x30) = iVar4;
          *(undefined4 *)(iVar8 + 0x28) = 0xc990439;
          *(int *)(iVar8 + 0x2c) = unaff_r4;
          *(short *)(iVar8 + 0x34) = sVar2;
          *(undefined1 *)(iVar8 + 0x25) = 1;
          if (*(char *)(iVar8 + 9) == '\0') {
            uRam200ec114 = *(undefined1 *)(iVar8 + 10);
            *(undefined1 *)(iVar8 + 0xb) = 0;
          }
          *(undefined1 *)(iVar8 + 0x24) = 1;
          FUN_0c991860(*(undefined4 *)(iVar8 + 0x48));
          return 0xd;
        }
        return 0x101;
      }
      goto LAB_0c9905fc;
    }
    if (*(char *)(unaff_r4 + 0xb75) != '\x02') {
      if (*(char *)(unaff_r4 + 0xb75) == '\x01') {
        func_0x0c595e30(pbVar3 + 2,pbVar3 + 3,uVar6 - 2);
        pbVar3 = *(byte **)(unaff_r5 + 2);
        uVar6 = (uint)(ushort)(unaff_r5[4] - 1U);
        unaff_r5[4] = unaff_r5[4] - 1U;
      }
      bVar1 = pbVar3[uVar6 - 1];
      uVar6 = FUN_0c990b38(pbVar3,uVar6 - 1 & 0xffff);
      iVar8 = *(int *)(unaff_r5 + 2);
      bVar5 = *(byte *)(iVar8 + 1);
      if (bVar1 == uVar6) {
        if ((bVar5 & 0xcf) == 0x82) {
          if (*(char *)(unaff_r4 + 0xb74) == '\0') {
            *(undefined1 *)(unaff_r4 + 0xb74) = 1;
            *(undefined4 *)(unaff_r4 + 0xb70) = *(undefined4 *)(unaff_r4 + 0xb6c);
            iVar8 = *(int *)(unaff_r5 + 2);
            bVar5 = *(byte *)(iVar8 + 1);
          }
          else {
LAB_0c9908ce:
            *(undefined1 *)(unaff_r4 + 0xb74) = 0;
            iVar8 = *(int *)(unaff_r5 + 2);
            bVar5 = *(byte *)(iVar8 + 1);
          }
        }
        else if ((bVar5 & 0xcf) == 0x81) {
          if (*(char *)(unaff_r4 + 0xb74) != '\0') goto LAB_0c9908ce;
          *(undefined1 *)(unaff_r4 + 0xb74) = 1;
          *(undefined4 *)(unaff_r4 + 0xb70) = *(undefined4 *)(unaff_r4 + 0xb6c);
          *(byte *)(unaff_r4 + 0xb68) = ~*(byte *)(unaff_r4 + 0xb68);
          iVar8 = *(int *)(unaff_r5 + 2);
          bVar5 = *(byte *)(iVar8 + 1);
        }
      }
      if (bVar5 == 0xc0) {
        FUN_0c994db4();
        *(undefined1 *)(unaff_r4 + 0x13) = 1;
        *(undefined1 *)(unaff_r4 + 0xb68) = 0;
        *(undefined4 *)(unaff_r4 + 0xb70) = *(undefined4 *)(unaff_r4 + 0xb6c);
        *(undefined4 *)(unaff_r7 + 4) = 0xba00e05a;
        iVar4 = FUN_0c994d0c(unaff_r7 + 4,4,0xc990439);
        if (iVar4 == 0xd) {
          return 0xd;
        }
      }
      else {
        if (((bVar5 != 0xe0) &&
            ((((int)((uint)bVar5 << 0x18) < 0 || (*(byte *)(iVar8 + 2) < 2)) ||
             (iVar8 = iVar8 + (uint)*(byte *)(iVar8 + 2), *(char *)(iVar8 + 1) != -0x70)))) ||
           (*(char *)(iVar8 + 2) != '\0')) goto LAB_0c9907fc;
        if (*(uint *)(unaff_r4 + 0xb70) < *(uint *)(unaff_r4 + 0xc)) goto LAB_0c990716;
      }
      goto LAB_0c9905fc;
    }
    bVar5 = *pbVar3;
    if (bVar5 == 0x40) {
      if (pbVar3[1] != 0) {
LAB_0c99089a:
        if (pbVar3[3] != 0) goto LAB_0c9907fc;
LAB_0c9908a0:
        if (*(uint *)(unaff_r4 + 0xb70) < *(uint *)(unaff_r4 + 0xc)) goto LAB_0c990716;
        goto LAB_0c9905fc;
      }
      if (pbVar3[3] != 0) goto LAB_0c9907fc;
    }
    else if (bVar5 == 0x60) {
      if (pbVar3[1] == 0) goto LAB_0c9908a0;
    }
    else if ((bVar5 & 0xe0) != 0x60) goto LAB_0c99089a;
    *(undefined1 *)(unaff_r4 + 0x13) = 2;
    if ((char)*unaff_r5 == '\0') {
      iVar4 = FUN_0c991cb4(*(undefined4 *)(unaff_r4 + 0x23c),0x9c4,&UNK_0c9908e5);
      if (iVar4 == 0) {
        uVar7 = 3;
        *(undefined1 *)(unaff_r4 + 0x240) = 1;
      }
      else {
        uVar7 = 4;
      }
      *(undefined1 *)(unaff_r4 + 0x13) = uVar7;
      iVar4 = FUN_0c994f84();
      if (iVar4 == 1) {
        iVar4 = unaff_r4 + 0x268;
      }
      else {
        iVar4 = unaff_r4 + 0x2e;
      }
      iVar4 = FUN_0c994d6c(iVar4,0x100,0xc990439);
      *(short *)(unaff_r4 + 0x230) = (short)iVar4;
      return iVar4;
    }
    *(undefined2 *)(unaff_r4 + 0x242) = 9;
    *(undefined1 *)(unaff_r4 + 0x13) = 4;
    if (*(char *)(unaff_r4 + 0x240) == '\x01') {
      FUN_0c991d50(*(undefined4 *)(unaff_r4 + 0x23c));
      *(undefined1 *)(unaff_r4 + 0x240) = 0;
    }
    *(undefined1 *)(unaff_r4 + 0x13) = 4;
  } while( true );
}


