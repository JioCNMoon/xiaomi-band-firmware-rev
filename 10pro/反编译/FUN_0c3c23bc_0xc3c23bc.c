// FUN_0c3c23bc @ 0xc3c23bc  (thumb)

void FUN_0c3c23bc(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r4;
  int iVar7;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int *in_r12;
  undefined2 in_lr;
  longlong in_d7;
  
  do {
    iVar3 = unaff_r5[1];
    *in_r12 = *unaff_r5;
    in_r12[1] = iVar3;
    *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)in_d7 >> 0x20);
    *(undefined2 *)(unaff_r4 + 0x14) = in_lr;
    piVar1 = (int *)unaff_r4[2];
    *unaff_r4 = *unaff_r4 + 1;
    piVar6 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar6;
    *piVar6 = *piVar1;
    unaff_r4[3] = unaff_r4[3] + -1;
    FUN_0c688864(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x38) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x40) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x44) = unaff_r6;
    FUN_0c141fe0(unaff_r6,unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x14);
    *(uint *)(unaff_r7 + 0x44) =
         (unaff_r10 +
         ((((unaff_r10 << 5 | unaff_r8 >> 0x1b) - unaff_r10) - (uint)(unaff_r8 * 0x20 < unaff_r8)) *
          4 | unaff_r8 * 0x1f >> 0x1e) + (uint)CARRY4(unaff_r8 * 0x7c,unaff_r8)) * 8 |
         unaff_r8 * 0x7d >> 0x1d;
    iVar3 = *(int *)(unaff_r9 + 0x58);
    *(uint *)(unaff_r7 + 0x40) = unaff_r8 * 1000;
    *(int *)(unaff_r7 + 0x68) = unaff_r11;
    FUN_0c69df20(*(undefined4 *)(iVar3 + 0xcc),unaff_r7 + 0x38);
    FUN_0c67e7f8(unaff_r8,unaff_r10,1000,0);
    if (*(char *)(unaff_r9 + 0x5c) == '\n') {
      *(undefined4 *)(unaff_r7 + 0x28) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x30) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x34) = unaff_r6;
      FUN_0c141fe0(unaff_r6,unaff_r7 + 0x28);
      iVar3 = *(int *)(unaff_r9 + 0x58);
      uVar2 = *(undefined4 *)(iVar3 + 0x18c);
      *(int *)(unaff_r7 + 4) =
           *(int *)(unaff_r7 + 0x28) * 1000 + *(int *)(unaff_r7 + 0x30) / 1000000;
      FUN_0c67ddfc(uVar2);
      FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0x188));
      FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0x184));
      FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0x180));
      FUN_0c67ddfc(unaff_r11);
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x14));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x20));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 8));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x1c));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x24));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xc));
      LE_Set_Resolvable_Private_Address_Timeout();
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x28) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x30) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x34) = unaff_r6;
      FUN_0c141fe0(unaff_r6,unaff_r7 + 0x28);
      FUN_0c67ddfc(unaff_r11);
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x14));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x20));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 8));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x1c));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x24));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xc));
      LE_Set_Resolvable_Private_Address_Timeout();
      FUN_0c135d0c(10);
    }
    unaff_r4 = *(int **)(unaff_r9 + 0x58);
    if (unaff_r4[3] == 0) {
      return;
    }
    while( true ) {
      if (unaff_r4[7] == 0) {
        return;
      }
      if (unaff_r4[0xb] == 0) {
        return;
      }
      iVar7 = unaff_r4[2];
      piVar1 = (int *)(iVar7 + 8);
      iVar3 = FUN_0c3c1cf8(unaff_r4,piVar1);
      if (iVar3 == 0) break;
      if (iVar3 != 2) {
        return;
      }
      iVar3 = *(int *)(iVar7 + 0xc);
      iVar4 = *(int *)(iVar7 + 0x10);
      iVar5 = *(int *)(iVar7 + 0x14);
      unaff_r4[0xe] = *piVar1;
      unaff_r4[0xf] = iVar3;
      unaff_r4[0x10] = iVar4;
      unaff_r4[0x11] = iVar5;
      iVar3 = *(int *)(iVar7 + 0x1c);
      unaff_r4[0x12] = *(int *)(iVar7 + 0x18);
      unaff_r4[0x13] = iVar3;
      piVar1 = (int *)unaff_r4[2];
      *(undefined2 *)(unaff_r4 + 0x14) = 1;
      piVar6 = (int *)piVar1[1];
      *(int **)(*piVar1 + 4) = piVar6;
      *piVar6 = *piVar1;
      unaff_r4[3] = unaff_r4[3] + -1;
      FUN_0c688864(piVar1,0x20);
      unaff_r4[0x16] = unaff_r4[0x16] + 1;
      if (unaff_r4[3] == 0) {
        return;
      }
    }
    unaff_r8 = unaff_r4[0xe];
    unaff_r10 = unaff_r4[0xf];
    *(int *)(unaff_r7 + 8) = unaff_r4[0x10];
    *(int *)(unaff_r7 + 0x20) = unaff_r4[0x11];
    *(int *)(unaff_r7 + 0x10) = unaff_r4[0x12];
    *(int *)(unaff_r7 + 0xc) = unaff_r4[0x1a];
    *(int *)(unaff_r7 + 0x24) = unaff_r4[0x1b];
    *(int *)(unaff_r7 + 0x1c) = unaff_r4[0x1c];
    in_lr = 0x101;
    *(int *)(unaff_r7 + 0x18) = unaff_r4[0x24];
    in_d7 = (ulonglong)(uint)unaff_r4[0x25] << 0x20;
    iVar3 = *(int *)(iVar7 + 0xc);
    iVar4 = *(int *)(iVar7 + 0x10);
    iVar5 = *(int *)(iVar7 + 0x14);
    unaff_r5 = (int *)(iVar7 + 0x18);
    unaff_r11 = unaff_r4[0x26];
    unaff_r4[0xe] = *piVar1;
    unaff_r4[0xf] = iVar3;
    unaff_r4[0x10] = iVar4;
    unaff_r4[0x11] = iVar5;
    in_r12 = unaff_r4 + 0x12;
    unaff_r6 = 0;
  } while( true );
}


