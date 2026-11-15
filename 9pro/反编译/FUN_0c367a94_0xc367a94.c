//  @ 0xc367a94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c367a94(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  byte *pbVar8;
  int unaff_r4;
  int *piVar9;
  int *unaff_r5;
  int iVar10;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined1 unaff_r10;
  bool bVar11;
  undefined4 auStack_24 [2];
  int iStack_1c;
  
  iStack_1c = unaff_r4 + 1;
  uVar5 = uRam0c367a98;
  if (unaff_r4 + -0x70 < 0) {
    piVar3 = (int *)FUN_0c364220(param_2,auStack_24);
    iVar10 = *piVar3;
    if (iVar10 == 0) {
      iVar10 = func_0x0c4916d8(0x28);
      if ((undefined4 *)(iVar10 + 0x10) != (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)(param_4 + 0xfa);
        uVar6 = *(undefined4 *)(param_4 + 0xfe);
        *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(param_4 + 0xf6);
        *(undefined4 *)(iVar10 + 0x14) = uVar5;
        *(undefined4 *)(iVar10 + 0x18) = uVar6;
        *(undefined4 *)(param_4 + 0xf6) = 0;
        *(undefined4 *)(param_4 + 0xfa) = 0;
        *(undefined4 *)(param_4 + 0xfe) = 0;
        uVar5 = *(undefined4 *)(param_4 + 0x106);
        uVar6 = *(undefined4 *)(param_4 + 0x10a);
        *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(param_4 + 0x102);
        *(undefined4 *)(iVar10 + 0x20) = uVar5;
        *(undefined4 *)(iVar10 + 0x24) = uVar6;
        *(undefined4 *)(param_4 + 0x102) = 0;
        *(undefined4 *)(param_4 + 0x106) = 0;
        *(undefined4 *)(param_4 + 0x10a) = 0;
      }
      func_0x0c1815ca(param_2,auStack_24[0],piVar3,iVar10);
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    *param_1 = iVar10;
    *(undefined1 *)(param_1 + 1) = uVar7;
    return param_1;
  }
LAB_0c3679d2:
  do {
    FUN_0c35e5e0(3,uVar5);
    while( true ) {
      while( true ) {
        piVar2 = (int *)func_0x0c36de14(unaff_r7 + 0x18);
        piVar3 = (int *)unaff_r5[1];
        piVar9 = unaff_r5;
        if ((int *)unaff_r5[1] == (int *)0x0) {
          do {
            unaff_r5 = (int *)piVar9[2];
            bVar11 = piVar9 != (int *)*unaff_r5;
            piVar9 = unaff_r5;
          } while (bVar11);
        }
        else {
          do {
            unaff_r5 = piVar3;
            piVar3 = (int *)*unaff_r5;
          } while ((int *)*unaff_r5 != (int *)0x0);
        }
        if (unaff_r6 == unaff_r5) {
          return piVar2;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = _FUN_0c367a94;
        pbVar8 = (byte *)(unaff_r5 + 4);
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined1 *)(unaff_r7 + 0x1c) = 0;
        if (unaff_r9 == 0) {
          func_0x0c370000(unaff_r7 + 0x18,unaff_r5 + 8);
        }
        else {
          FUN_0c367780(unaff_r7 + 0xc);
          iVar10 = FUN_0c363fe8(unaff_r7 + 0xc,pbVar8);
          if (iVar10 != unaff_r7 + 0x10) {
            func_0x0c370000(unaff_r7 + 0x18,iVar10 + 0x20);
          }
          func_0x0c469844(unaff_r7 + 0xc);
        }
        uVar5 = uRam0c367a98;
        if (*(char *)(unaff_r7 + 0x1c) == '\0') goto LAB_0c3679d2;
        if ((*pbVar8 & 1) == 0) {
          iVar10 = (int)unaff_r5 + 0x11;
        }
        else {
          iVar10 = unaff_r5[6];
        }
        puVar1 = (undefined1 *)func_0x0c0667a4(iVar10,0x3a);
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 0;
        }
        *(undefined1 **)(unaff_r7 + 4) = puVar1;
        iVar10 = FUN_0c35d60e();
        if (*(undefined1 **)(unaff_r7 + 4) != (undefined1 *)0x0) {
          **(undefined1 **)(unaff_r7 + 4) = 0x3a;
        }
        if (iVar10 == 0) break;
        if (*(char *)(unaff_r7 + 0x1c) != '\0') {
          FUN_0c3642a0(iVar10,unaff_r7 + 0x18);
        }
      }
      if ((int)((uint)*pbVar8 << 0x1f) < 0) {
        uVar4 = unaff_r5[5];
        iVar10 = unaff_r5[6];
      }
      else {
        uVar4 = (uint)(*pbVar8 >> 1);
        iVar10 = (int)unaff_r5 + 0x11;
      }
      iVar10 = FUN_0c36198c(iVar10,uVar4,unaff_r7 + 0x18);
      if (iVar10 == 0) break;
      *(undefined1 *)(iVar10 + 0x20) = unaff_r10;
      FUN_0c35d5ca();
    }
    uVar5 = 0x2c70d596;
  } while( true );
}


