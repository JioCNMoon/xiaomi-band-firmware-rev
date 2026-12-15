// FUN_0ca56e68 @ 0xca56e68  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0ca56e68(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar9;
  undefined4 in_lr;
  char cVar10;
  char cVar11;
  undefined8 uVar12;
  
  uVar12 = CONCAT44(param_2,param_1);
  puVar9 = (undefined1 *)register0x00000054;
  do {
    iVar2 = (int)((ulonglong)uVar12 >> 0x20);
    puVar1 = (undefined4 *)uVar12;
    *(undefined4 *)(puVar9 + -4) = in_lr;
    *(undefined1 **)(puVar9 + -8) = unaff_r7;
    *(int *)(puVar9 + -0xc) = unaff_r6;
    *(undefined4 *)(puVar9 + -0x10) = unaff_r5;
    *(uint *)(puVar9 + -0x14) = unaff_r4;
    unaff_r4 = 0;
    unaff_r7 = puVar9 + -0x50;
    *(undefined4 *)(puVar9 + -0x4c) = 0;
    *(undefined4 *)(puVar9 + -0x48) = 0;
    *(undefined4 *)(puVar9 + -0x44) = 0;
    *(undefined4 *)(puVar9 + -0x40) = 0;
    *(undefined4 *)(puVar9 + -0x3c) = 0;
    *(undefined4 *)(puVar9 + -0x38) = 0;
    *(undefined4 *)(puVar9 + -0x50) = 0;
    FUN_0ca56f38(iVar2);
    FUN_0ca572b0(iVar2,0xca56dc9,puVar9 + -0x50);
    iVar4 = *(int *)(iVar2 + 0x14);
    *(int *)(puVar9 + -0x40) = *(int *)(puVar9 + -0x40) + 0x170;
    iVar6 = *(int *)(iVar2 + 0x18);
    uVar3 = *(undefined4 *)(iVar2 + 0x164);
    *(int *)(puVar9 + -0x50) = iVar4 + 0x170;
    *(int *)(puVar9 + -0x38) = iVar6 + 0x170;
    FUN_0ca56148(puVar9 + -0x34,uVar3);
    uVar7 = *(int *)(puVar9 + -0x40) + *(int *)(puVar9 + -0x3c);
    cVar11 = SBORROW4(uVar7,*(uint *)(puVar9 + -0x50));
    *(int *)(puVar9 + -0x40) = *(int *)(puVar9 + -0x40) - *(int *)(puVar9 + -0x20);
    *(int *)(puVar9 + -0x3c) = *(int *)(puVar9 + -0x20) + *(int *)(puVar9 + -0x3c);
    if (uVar7 == *(uint *)(puVar9 + -0x50)) {
      uVar3 = *(undefined4 *)(puVar9 + -0x4c);
      uVar5 = *(undefined4 *)(puVar9 + -0x48);
      uVar8 = *(undefined4 *)(puVar9 + -0x44);
      *puVar1 = *(undefined4 *)(puVar9 + -0x50);
      puVar1[1] = uVar3;
      puVar1[2] = uVar5;
      puVar1[3] = uVar8;
      uVar3 = *(undefined4 *)(puVar9 + -0x3c);
      uVar5 = *(undefined4 *)(puVar9 + -0x38);
      puVar1[4] = *(undefined4 *)(puVar9 + -0x40);
      puVar1[5] = uVar3;
      puVar1[6] = uVar5;
      return puVar1;
    }
    uVar5 = 0xca56ef3;
    uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
    unaff_r5 = 0;
    if (cVar11 == '\0') {
      *(undefined4 *)(puVar9 + -0x54) = uVar5;
      *(undefined1 **)(puVar9 + -0x58) = puVar9 + -0x50;
      *(undefined4 *)(puVar9 + -0x5c) = 0;
      FUN_0ca5553c(uVar3,puVar9 + -0x7c);
      *(undefined4 *)(puVar9 + -0x88) = *(undefined4 *)(puVar9 + -0x6c);
      *(undefined4 *)(puVar9 + -0x8c) = *(undefined4 *)(puVar9 + -0x78);
      *(undefined4 *)(puVar9 + -0x90) = *(undefined4 *)(puVar9 + -0x74);
      *(undefined4 *)(puVar9 + -0x94) = *(undefined4 *)(puVar9 + -0x7c);
      *(undefined4 *)(puVar9 + -0x98) = *(undefined4 *)(puVar9 + -0x70);
      puVar1 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
      return puVar1;
    }
    FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
    FUN_0ca3dfe4(0x2ccfdb94,0x4a);
    uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
    unaff_r6 = iRam0000000c;
    iVar2 = (int)((ulonglong)uVar12 >> 0x20);
    cVar11 = '\0';
    if (iRam0000000c == 0) {
      if (uRam00000004 < 4) {
LAB_0ca56e04:
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar7;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar1 = *(undefined4 **)((int)uVar12 + 4);
        if (*(undefined4 **)(iVar2 + 0xc) < puVar1) {
          *(uint *)(iVar2 + 0xc) = uVar7;
        }
        return puVar1;
      }
      unaff_r4 = uRam00000004 & 0xfffffffc;
      cVar11 = SBORROW4(unaff_r4,uVar7);
      if (uVar7 <= unaff_r4) goto LAB_0ca56e04;
      FUN_0ca3dfe4(0x2ccfdb94,0x50);
    }
    cVar10 = '\0';
    in_lr = 0xca56e63;
    uVar12 = FUN_0ca3dfe4(0x2ccfdb94);
    puVar9 = puVar9 + -0x50;
    if (cVar10 != cVar11) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
}


