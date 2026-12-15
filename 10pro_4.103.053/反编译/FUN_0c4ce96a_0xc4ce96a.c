// FUN_0c4ce96a @ 0xc4ce96a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4ce96a(void)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r5;
  undefined4 *unaff_r6;
  ushort *unaff_r7;
  ushort unaff_r8;
  
  FUN_0c514d08();
  FUN_0c4f6a40(5,extraout_r1,*unaff_r6,unaff_r6[1]);
  puVar4 = *(undefined4 **)(unaff_r5 + 0x90);
  *unaff_r7 = *unaff_r7 & 0xf000 | unaff_r8;
  unaff_r7[1] = 0xb7;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0c9c1e5c(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      uVar3 = ps_record_2(0x10,1);
      *puVar4 = uVar3;
      puVar4[1] = 2;
      *(undefined2 *)(puVar4 + 2) = 0;
    }
    *(undefined4 **)(unaff_r5 + 0x90) = puVar4;
  }
  FUN_0c515368(puVar4);
  uVar1 = *unaff_r7;
  *(uint *)(unaff_r5 + 0x34) = *(uint *)(unaff_r5 + 0x34) | 0x4000;
  if (((int)(uint)uVar1 >> 0xc == 5) && (piVar2 = *(int **)(unaff_r7 + 2), piVar2 != (int *)0x0)) {
    if (*piVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0);
      FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar5 = *piVar2 + -1;
    *piVar2 = iVar5;
    if (iVar5 < 1) {
      FUN_0ca57f88();
    }
  }
  return 1;
}


