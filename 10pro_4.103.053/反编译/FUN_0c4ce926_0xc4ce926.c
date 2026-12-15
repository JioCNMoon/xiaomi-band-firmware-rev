// FUN_0c4ce926 @ 0xc4ce926  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4ce926(void)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r5;
  undefined4 *unaff_r6;
  ushort *unaff_r7;
  ushort unaff_r8;
  
  FUN_0c4d4674();
  piVar2 = (int *)FUN_0c4ca50c();
  if (piVar2 == (int *)0x0) {
    iVar4 = (int)(uint)*unaff_r7 >> 0xc;
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0c4d4674();
    FUN_0c4fff88(uVar3,8,*unaff_r6,unaff_r6[1]);
    iVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2);
    if (iVar4 == 0) {
      iVar4 = (int)(uint)*unaff_r7 >> 0xc;
      uVar3 = 0;
    }
    else {
      puVar5 = *(undefined4 **)(unaff_r5 + 0x90);
      *unaff_r7 = *unaff_r7 & 0xf000 | unaff_r8;
      unaff_r7[1] = 0xb7;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)FUN_0c9c1e5c(0xc);
        if (puVar5 != (undefined4 *)0x0) {
          uVar3 = ps_record_2(0x10,1);
          *puVar5 = uVar3;
          puVar5[1] = 2;
          *(undefined2 *)(puVar5 + 2) = 0;
        }
        *(undefined4 **)(unaff_r5 + 0x90) = puVar5;
      }
      uVar3 = 1;
      FUN_0c515368(puVar5);
      uVar1 = *unaff_r7;
      *(uint *)(unaff_r5 + 0x34) = *(uint *)(unaff_r5 + 0x34) | 0x4000;
      iVar4 = (int)(uint)uVar1 >> 0xc;
    }
  }
  if ((iVar4 == 5) && (piVar2 = *(int **)(unaff_r7 + 2), piVar2 != (int *)0x0)) {
    if (*piVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0);
      FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar4 = *piVar2 + -1;
    *piVar2 = iVar4;
    if (iVar4 < 1) {
      FUN_0ca57f88();
    }
  }
  return uVar3;
}


