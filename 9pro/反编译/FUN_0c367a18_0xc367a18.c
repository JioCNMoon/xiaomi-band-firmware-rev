// FUN_0c367a18 @ 0xc367a18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c367a18(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *unaff_r4;
  int *unaff_r5;
  int *piVar7;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined1 unaff_r10;
  bool bVar8;
  
  do {
    *param_4 = 0x3a;
    do {
      if (param_1 == 0) {
        if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
          uVar6 = *(uint *)(unaff_r4 + 4);
          pbVar4 = *(byte **)(unaff_r4 + 8);
        }
        else {
          uVar6 = (uint)(*unaff_r4 >> 1);
          pbVar4 = unaff_r4 + 1;
        }
        iVar2 = FUN_0c36198c(pbVar4,uVar6,unaff_r7 + 0x18);
        if (iVar2 == 0) {
          uVar5 = 0x2c70d596;
          goto LAB_0c3679d2;
        }
        *(undefined1 *)(iVar2 + 0x20) = unaff_r10;
        FUN_0c35d5ca();
      }
      else if (*(char *)(unaff_r7 + 0x1c) != '\0') {
        FUN_0c3642a0(param_1,unaff_r7 + 0x18);
      }
      while( true ) {
        FUN_0c36de14(unaff_r7 + 0x18);
        piVar1 = (int *)unaff_r5[1];
        piVar7 = unaff_r5;
        if ((int *)unaff_r5[1] == (int *)0x0) {
          do {
            unaff_r5 = (int *)piVar7[2];
            bVar8 = piVar7 != (int *)*unaff_r5;
            piVar7 = unaff_r5;
          } while (bVar8);
        }
        else {
          do {
            unaff_r5 = piVar1;
            piVar1 = (int *)*unaff_r5;
          } while ((int *)*unaff_r5 != (int *)0x0);
        }
        if (unaff_r6 == unaff_r5) {
          return;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = _FUN_0c367a94;
        unaff_r4 = (byte *)(unaff_r5 + 4);
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined1 *)(unaff_r7 + 0x1c) = 0;
        if (unaff_r9 == 0) {
          FUN_0c370000(unaff_r7 + 0x18,unaff_r5 + 8);
        }
        else {
          FUN_0c367780(unaff_r7 + 0xc);
          iVar2 = FUN_0c363fe8(unaff_r7 + 0xc,unaff_r4);
          if (iVar2 != unaff_r7 + 0x10) {
            FUN_0c370000(unaff_r7 + 0x18,iVar2 + 0x20);
          }
          FUN_0c469844(unaff_r7 + 0xc);
        }
        if (*(char *)(unaff_r7 + 0x1c) != '\0') break;
        uVar5 = 0x2c713401;
LAB_0c3679d2:
        FUN_0c35e5e0(3,uVar5);
      }
      if ((*unaff_r4 & 1) == 0) {
        iVar2 = (int)unaff_r5 + 0x11;
      }
      else {
        iVar2 = unaff_r5[6];
      }
      puVar3 = (undefined1 *)FUN_0c0667a4(iVar2,0x3a);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
      *(undefined1 **)(unaff_r7 + 4) = puVar3;
      param_1 = FUN_0c35d60e();
      param_4 = *(undefined1 **)(unaff_r7 + 4);
    } while (param_4 == (undefined1 *)0x0);
  } while( true );
}


