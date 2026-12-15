// FUN_0ca56dc8 @ 0xca56dc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0ca56dc8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint unaff_r4;
  int unaff_r5;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  char cVar11;
  char cVar12;
  undefined8 uVar13;
  undefined4 uStack_18;
  
  uVar13 = CONCAT44(param_2,param_1);
  puVar1 = &uStack_18;
  uVar5 = *(uint *)(param_1 + 4) & 0xfffffffc;
  uStack_18 = param_4;
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    if (0xf < uVar5) {
      unaff_r4 = *(uint *)(param_1 + 0xc);
      unaff_r5 = *(int *)(unaff_r4 + 8);
      if (unaff_r5 != param_1) goto LAB_0ca56e2e;
      unaff_r4 = *(uint *)(unaff_r4 + 4);
      if (uVar5 < (unaff_r4 & 0xfffffffc)) goto LAB_0ca56e36;
      unaff_r4 = *(uint *)(unaff_r5 + 8);
      puVar9 = puVar1;
      if (unaff_r4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
      iVar8 = (int)((ulonglong)uVar13 >> 0x20);
      *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar5;
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      puVar1 = *(undefined4 **)((int)uVar13 + 4);
      if (*(undefined4 **)(iVar8 + 0xc) < puVar1) {
        *(uint *)(iVar8 + 0xc) = uVar5;
      }
      return puVar1;
    }
    FUN_0ca3dfe4(0x2ccfdb94,0x49);
  }
  else if (7 < uVar5) {
    puVar1 = (undefined4 *)(*(int *)(param_2 + 8) + 1);
    *(undefined4 **)(param_2 + 8) = puVar1;
    *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + uVar5;
    return puVar1;
  }
  do {
    FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
    FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
    uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
    puVar9 = puVar1;
LAB_0ca56e3e:
    iVar8 = *(int *)(unaff_r4 + 0xc);
    cVar12 = SBORROW4(iVar8,unaff_r5);
    if (iVar8 == unaff_r5) {
      if (*(uint *)(unaff_r4 + 4) < 4) goto LAB_0ca56e04;
      unaff_r4 = *(uint *)(unaff_r4 + 4) & 0xfffffffc;
      cVar12 = SBORROW4(unaff_r4,uVar5);
      if (uVar5 <= unaff_r4) goto LAB_0ca56e04;
      FUN_0ca3dfe4(0x2ccfdb94,0x50);
    }
    cVar11 = '\0';
    uVar10 = 0xca56e63;
    uVar13 = FUN_0ca3dfe4(0x2ccfdb94);
    iVar3 = (int)((ulonglong)uVar13 >> 0x20);
    puVar2 = (undefined4 *)uVar13;
    if (cVar11 != cVar12) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar9[-1] = uVar10;
    puVar9[-2] = puVar9;
    puVar9[-3] = iVar8;
    puVar9[-4] = unaff_r5;
    puVar9[-5] = unaff_r4;
    unaff_r4 = 0;
    puVar1 = puVar9 + -0x14;
    puVar9[-0x13] = 0;
    puVar9[-0x12] = 0;
    puVar9[-0x11] = 0;
    puVar9[-0x10] = 0;
    puVar9[-0xf] = 0;
    puVar9[-0xe] = 0;
    puVar9[-0x14] = 0;
    FUN_0ca56f38(iVar3);
    FUN_0ca572b0(iVar3,0xca56dc9,puVar9 + -0x14);
    iVar8 = *(int *)(iVar3 + 0x14);
    puVar9[-0x10] = puVar9[-0x10] + 0x170;
    iVar6 = *(int *)(iVar3 + 0x18);
    uVar10 = *(undefined4 *)(iVar3 + 0x164);
    puVar9[-0x14] = iVar8 + 0x170;
    puVar9[-0xe] = iVar6 + 0x170;
    FUN_0ca56148(puVar9 + -0xd,uVar10);
    uVar5 = puVar9[-0x10] + puVar9[-0xf];
    cVar12 = SBORROW4(uVar5,puVar9[-0x14]);
    puVar9[-0x10] = puVar9[-0x10] - puVar9[-8];
    puVar9[-0xf] = puVar9[-8] + puVar9[-0xf];
    if (uVar5 == puVar9[-0x14]) {
      uVar10 = puVar9[-0x13];
      uVar4 = puVar9[-0x12];
      uVar7 = puVar9[-0x11];
      *puVar2 = puVar9[-0x14];
      puVar2[1] = uVar10;
      puVar2[2] = uVar4;
      puVar2[3] = uVar7;
      uVar10 = puVar9[-0xf];
      uVar4 = puVar9[-0xe];
      puVar2[4] = puVar9[-0x10];
      puVar2[5] = uVar10;
      puVar2[6] = uVar4;
      return puVar2;
    }
    uVar4 = 0xca56ef3;
    uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
    unaff_r5 = 0;
    if (cVar12 == '\0') {
      puVar9[-0x15] = uVar4;
      puVar9[-0x16] = puVar9 + -0x14;
      puVar9[-0x17] = 0;
      FUN_0ca5553c(uVar10,puVar9 + -0x1f);
      puVar9[-0x22] = puVar9[-0x1b];
      puVar9[-0x23] = puVar9[-0x1e];
      puVar9[-0x24] = puVar9[-0x1d];
      puVar9[-0x25] = puVar9[-0x1f];
      puVar9[-0x26] = puVar9[-0x1c];
      puVar1 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
      return puVar1;
    }
  } while( true );
}


