// FUN_0c965594 @ 0xc965594  (thumb)

int FUN_0c965594(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  byte *unaff_r4;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  short sVar12;
  int unaff_r5;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *unaff_r6;
  uint uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 *puStack_a4;
  undefined1 uStack_91;
  byte abStack_90 [12];
  byte bStack_84;
  undefined1 auStack_80 [36];
  byte abStack_5c [56];
  
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2cced500,0x1b45,0);
LAB_0c965b36:
    iVar6 = FUN_0ca28db8(auStack_80,unaff_r4,0x32);
    if (0 < iVar6) {
LAB_0c965878:
      iVar6 = FUN_0ca4ea60(unaff_r4,*(undefined4 *)(unaff_r6[0x54] + 0x14));
      if (iVar6 == 0) {
LAB_0c965b90:
        FUN_0ca265b8(auStack_80);
      }
      else {
        iVar6 = FUN_0ca4ea60(unaff_r4,0x2cbea71c);
        if (iVar6 == 0) {
          FUN_0ca265b8(auStack_80);
          goto LAB_0c965ad4;
        }
        uVar4 = FUN_0ca48634(iVar6 + 8,0,10);
        uVar20 = FUN_0ca4edf8(iVar6,10);
        FUN_0ca27e34(auStack_80,(int)((ulonglong)uVar20 >> 0x20),((int)uVar20 + 1) - (int)unaff_r4,0
                     ,0);
        iVar6 = FUN_0ca58054(uVar4 + 0x400);
        if (iVar6 == 0) goto LAB_0c965b90;
        if (uVar4 != 0) {
          uVar15 = 0;
          do {
            puVar9 = (undefined1 *)(iVar6 + uVar15);
            uVar14 = (uVar4 + 0x400) - uVar15 & 0xfffffffc;
            iVar5 = FUN_0ca28db8(auStack_80,puVar9,uVar14);
            if ((iVar5 < 1) && (iVar5 = FUN_0ca28db8(auStack_80,puVar9,uVar14), iVar5 < 1))
            goto LAB_0c965ac0;
            iVar5 = iVar5 >> 2;
            if (iVar5 != 0) {
              puVar16 = puVar9 + iVar5;
              puVar10 = puVar9;
              do {
                uVar2 = FUN_0ca48634(puVar9,0,0x10);
                puVar11 = puVar10 + 1;
                *puVar10 = uVar2;
                puVar9 = puVar9 + 4;
                puVar10 = puVar11;
              } while (puVar16 != puVar11);
            }
            uVar15 = uVar15 + iVar5;
          } while (uVar15 < uVar4);
        }
        FUN_0ca265b8(auStack_80);
        uVar4 = uVar4 & 0xffff;
        (**(code **)**(undefined4 **)(unaff_r6[0x54] + 0xc))
                  (*(undefined4 **)(unaff_r6[0x54] + 0xc),1,uVar4 * -0x4de9bd37);
        piVar7 = *(int **)(unaff_r6[0x54] + 0xc);
        (**(code **)(*piVar7 + 8))(piVar7,*(undefined4 *)(*(int *)(unaff_r6[0x54] + 4) + 0x14));
        pcVar8 = *(code **)(**(int **)(unaff_r6[0x54] + 0xc) + 0xc);
        if (pcVar8 != (code *)0x0) {
          (*pcVar8)(*(int **)(unaff_r6[0x54] + 0xc),3);
        }
        FUN_0c9625b0(unaff_r6,0);
        if (uVar4 % 0x2e == 0) {
          uVar15 = 0;
          if (uVar4 != 0) {
            do {
              uVar14 = uVar15 + 0x2e & 0xffff;
              FUN_0c962610(unaff_r6,iVar6 + uVar15,uVar15,0x2e);
              uVar15 = uVar14;
            } while (uVar14 < uVar4);
          }
        }
        else {
          uVar15 = uVar4 - uVar4 % 0x2e & 0xffff;
          if (uVar15 != 0) {
            uVar14 = 0;
            do {
              uVar18 = uVar14 + 0x2e & 0xffff;
              FUN_0c962610(unaff_r6,iVar6 + uVar14,uVar14,0x2e);
              uVar14 = uVar18;
            } while (uVar18 < uVar15);
            if (uVar4 <= uVar15) goto LAB_0c9659c6;
          }
          do {
            uVar14 = uVar15 + 2 & 0xffff;
            FUN_0c962610(unaff_r6,iVar6 + uVar15,uVar15,2);
            uVar15 = uVar14;
          } while (uVar14 < uVar4);
        }
LAB_0c9659c6:
        FUN_0c9625b0(unaff_r6,1);
        FUN_0ca545cc(140000);
        FUN_0c961d08(unaff_r6,0x21,abStack_90,1);
        if ((abStack_90[0] & 1) == 0) {
          unaff_r5 = -9;
          (**(code **)**(undefined4 **)(unaff_r6[0x54] + 0xc))();
          FUN_0ca57f88(iVar6);
          goto LAB_0c965ad8;
        }
        (**(code **)**(undefined4 **)(unaff_r6[0x54] + 0xc))
                  (*(undefined4 **)(unaff_r6[0x54] + 0xc),0);
        FUN_0ca57f88(iVar6);
        uStack_91 = 0;
        FUN_0c961bd4(unaff_r6,0x2f,&uStack_91);
        FUN_0c961c68(unaff_r6,0x30,abStack_90,0x10);
        uVar1 = bStack_84 & 0x7f;
        if ((int)((uint)bStack_84 << 0x19) < 0) {
          uVar1 = uVar1 - 0x80;
        }
        *(ushort *)(unaff_r6 + 0x92) = uVar1;
        FUN_0c961f7c(unaff_r6,0x7c,abStack_90);
        abStack_90[0] = abStack_90[0] & 0xfc | 3;
        unaff_r5 = 0;
        FUN_0c961bd4(unaff_r6,0x7c,abStack_90);
      }
      if ((code *)**(undefined4 **)(param_2 + 8) == (code *)0x0) {
        FUN_0c983d6c(0x2ce0e518,0x2cced8b0);
        uVar3 = 0;
      }
      else {
        uVar3 = (*(code *)**(undefined4 **)(param_2 + 8))
                          (*(undefined4 *)(unaff_r6[0x54] + 4),0xc961e29,unaff_r6);
        iVar6 = 0;
        puVar19 = unaff_r6;
        while (unaff_r5 = FUN_0c9f6534(puVar19,param_1), -1 < unaff_r5) {
          iVar6 = iVar6 + 1;
          puVar19 = puVar19 + 0x1c;
          if (iVar6 == 3) {
            FUN_0c983d1c(0x2ce0e518,0x2cc3bd40,5);
            return unaff_r5;
          }
        }
        if ((iVar6 != 0) && (FUN_0c9f660c((1U - iVar6 & 0x70) + (int)unaff_r6,param_1), iVar6 != 1))
        {
          FUN_0c9f660c(unaff_r6,param_1);
        }
        FUN_0c983d6c(0x2ce0e518,0x2cced8c4,unaff_r5);
      }
      pcVar8 = *(code **)(*(int *)(param_2 + 8) + 4);
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(*(undefined4 *)(unaff_r6[0x54] + 4),uVar3);
      }
      goto LAB_0c965ae2;
    }
LAB_0c965ac0:
    FUN_0c983d1c(0x2ce0e518,0x2cced88c,0xffffffea);
    FUN_0ca265b8(auStack_80);
LAB_0c965ad4:
    unaff_r5 = -0x16;
  }
  else {
    unaff_r6 = (undefined4 *)FUN_0ca58054(1000);
    if (unaff_r6 == (undefined4 *)0x0) {
      return -0xc;
    }
    func_0x0c596e18(unaff_r6,0,1000);
    puStack_a4 = unaff_r6 + 0x9c;
    unaff_r6[0x54] = param_2;
    unaff_r4 = abStack_5c;
    FUN_0ca42574(puStack_a4);
    FUN_0ca545cc(10000);
    FUN_0c961f7c(unaff_r6,0,unaff_r4);
    FUN_0ca545cc(10000);
    FUN_0c961f7c(unaff_r6,0,unaff_r4);
    if (abStack_5c[0] != 0x26) {
      FUN_0c983d6c(0x2ce0e518,0x2cced83c);
      unaff_r5 = -0x13;
      goto LAB_0c965ae2;
    }
    piVar7 = (int *)unaff_r6[0x54];
    iVar6 = *piVar7;
    if (*(char *)(iVar6 + 0xc) != '\0') {
      unaff_r6[2] = 0x2ce0e4e4;
      *unaff_r6 = *(undefined4 *)(*(int *)(*piVar7 + 4) + 4);
      unaff_r6[1] = *(undefined4 *)(*(int *)(*piVar7 + 4) + 8);
      unaff_r6[0x10] = *(undefined4 *)(*(int *)(*piVar7 + 4) + 0x20);
      *(undefined1 *)((int)unaff_r6 + 0x4e) = *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x28);
      *(undefined1 *)((int)unaff_r6 + 0x4f) = *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x29);
      unaff_r6[0x1a] = *(undefined4 *)(*piVar7 + 4);
      iVar6 = *piVar7;
      if (1 < *(byte *)(iVar6 + 0xc)) {
        unaff_r6[0x1e] = 0x2ce0e4e4;
        unaff_r6[0x1c] = *(undefined4 *)(*(int *)(*piVar7 + 4) + 0x30);
        unaff_r6[0x1d] = *(undefined4 *)(*(int *)(*piVar7 + 4) + 0x34);
        unaff_r6[0x2c] = *(undefined4 *)(*(int *)(*piVar7 + 4) + 0x4c);
        *(undefined1 *)((int)unaff_r6 + 0xbe) = *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x54);
        *(undefined1 *)((int)unaff_r6 + 0xbf) = *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x55);
        unaff_r6[0x36] = *(int *)(*piVar7 + 4) + 0x2c;
        iVar6 = *piVar7;
        if (2 < *(byte *)(iVar6 + 0xc)) {
          unaff_r6[0x3a] = 0x2ce0e4e4;
          unaff_r6[0x38] = *(undefined4 *)(*(int *)(*piVar7 + 4) + 0x5c);
          unaff_r6[0x39] = *(undefined4 *)(*(int *)(*piVar7 + 4) + 0x60);
          unaff_r6[0x48] = *(undefined4 *)(*(int *)(*piVar7 + 4) + 0x78);
          *(undefined1 *)((int)unaff_r6 + 0x12e) = *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x80);
          *(undefined1 *)((int)unaff_r6 + 0x12f) = *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x81);
          unaff_r6[0x52] = *(int *)(*piVar7 + 4) + 0x58;
          iVar6 = *piVar7;
        }
      }
    }
    if (*(undefined4 **)(iVar6 + 0x10) == (undefined4 *)0x0) {
      uVar3 = unaff_r6[0x15];
      uVar13 = unaff_r6[0x16];
      uVar17 = unaff_r6[0x17];
    }
    else {
      uVar3 = **(undefined4 **)(iVar6 + 0x10);
      unaff_r6[0x15] = uVar3;
      uVar13 = *(undefined4 *)(*(int *)(*piVar7 + 0x10) + 4);
      unaff_r6[0x16] = uVar13;
      uVar17 = *(undefined4 *)(*(int *)(*piVar7 + 0x10) + 8);
      unaff_r6[0x17] = uVar17;
      iVar6 = *piVar7;
    }
    if (*(undefined4 **)(iVar6 + 0x14) != (undefined4 *)0x0) {
      unaff_r6[0x31] = **(undefined4 **)(iVar6 + 0x14);
      unaff_r6[0x32] = *(undefined4 *)(*(int *)(*piVar7 + 0x14) + 4);
      unaff_r6[0x33] = *(undefined4 *)(*(int *)(*piVar7 + 0x14) + 8);
    }
    uVar20 = FUN_0ca9d35c(uVar3);
    uVar21 = FUN_0ca9d35c(uVar17);
    uVar22 = FUN_0ca9d35c(uVar13);
    FUN_0c983d1c(0x2ce0e518,0x2cced848,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar22,uVar21);
    uVar20 = FUN_0ca9d35c(unaff_r6[0x31]);
    uVar21 = FUN_0ca9d35c(unaff_r6[0x33]);
    uVar22 = FUN_0ca9d35c(unaff_r6[0x32]);
    FUN_0c983d1c(0x2ce0e518,0x2cced864,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar22,uVar21);
    unaff_r6[0x3a] = 0x2ce0e4b0;
    piVar7 = (int *)unaff_r6[0x54];
    unaff_r6[0x38] = *(undefined4 *)(*(int *)(*piVar7 + 8) + 4);
    unaff_r6[0x48] = *(undefined4 *)(*(int *)(*piVar7 + 8) + 0x10);
    *(undefined1 *)((int)unaff_r6 + 0x12e) = *(undefined1 *)(*(int *)(*piVar7 + 8) + 0xc);
    unaff_r6[0x39] = *(undefined4 *)(*(int *)(*piVar7 + 8) + 8);
    uVar3 = FUN_0ca58054(*(int *)(unaff_r6[0x1a] + 8) << 5);
    unaff_r6[0xf6] = uVar3;
    uVar3 = FUN_0ca58054(*(int *)(unaff_r6[0x36] + 8) << 5);
    unaff_r6[0xf8] = uVar3;
    unaff_r6[0xf9] = uVar3;
    unaff_r6[0xf7] = unaff_r6[0xf6];
    abStack_5c[0] = 0xb6;
    FUN_0c961bd4(unaff_r6,0x7e,unaff_r4);
    sVar12 = 600;
    do {
      FUN_0ca545cc(5000);
      FUN_0c961f7c(unaff_r6,0,unaff_r4);
      FUN_0c961f7c(unaff_r6,0,unaff_r4);
      sVar12 = sVar12 + -1;
      if (abStack_5c[0] == 0x26) {
        if (sVar12 != 0) goto LAB_0c96582c;
        break;
      }
    } while (sVar12 != 0);
    FUN_0c983d6c(0x2ce0e518,0x2cced880);
LAB_0c96582c:
    FUN_0c961f7c(unaff_r6,0x7c,unaff_r4);
    abStack_5c[0] = abStack_5c[0] & 0xfc | 2;
    FUN_0c961bd4(unaff_r6,0x7c,unaff_r4);
    unaff_r5 = FUN_0ca28204(auStack_80,*(undefined4 *)(unaff_r6[0x54] + 0x10),1);
    if (-1 < unaff_r5) {
      iVar6 = FUN_0ca28db8(auStack_80,unaff_r4,0x32);
      if (iVar6 < 1) goto LAB_0c965b36;
      goto LAB_0c965878;
    }
  }
LAB_0c965ad8:
  FUN_0c983d6c(0x2ce0e518,0x2cced8a4,unaff_r5);
LAB_0c965ae2:
  FUN_0ca67c64(puStack_a4);
  FUN_0ca57f88(unaff_r6);
  return unaff_r5;
}


