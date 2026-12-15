// FUN_0c4320a0 @ 0xc4320a0  (thumb)

/* WARNING: Instruction at (ram,0x0c4320c0) overlaps instruction at (ram,0x0c4320be)
    */

void FUN_0c4320a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 in_lr;
  char cVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  do {
    puVar2 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
    iVar5 = (int)uVar8;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r8;
    *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r7;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r5;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -0x18);
    *unaff_r7 = unaff_r4;
    *puVar2 = 0x2cdad0cc;
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(iVar5 + 0x10);
    uVar4 = *(undefined4 *)(iVar5 + 0x18);
    puVar2[2] = *(undefined4 *)(iVar5 + 8);
    puVar2[6] = uVar4;
    puVar2[9] = 0;
    unaff_r8 = *(int *)(iVar5 + 0x1c);
    unaff_r6 = *(int *)(iVar5 + 0x20) - unaff_r8;
    cVar6 = unaff_r6 == 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    if ((bool)cVar6) {
LAB_0c4320ec:
      puVar2[0xc] = 0;
      unaff_r6 = *(int *)(iVar5 + 0x28);
      iVar5 = *(int *)(iVar5 + 0x2c) - unaff_r6;
      cVar6 = iVar5 == 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      if ((bool)cVar6) {
        return;
      }
      if (-1 < iVar5) {
        iVar1 = FUN_0c9c1e5c(iVar5);
        puVar2[10] = iVar1;
        puVar2[0xb] = iVar1;
        puVar2[0xc] = iVar5 + iVar1;
        func_0x0c595e30(iVar1,unaff_r6,iVar5);
        puVar2[0xb] = iVar5 + iVar1;
        return;
      }
    }
    else if (-1 < unaff_r6) {
      iVar1 = FUN_0c9c1e5c(unaff_r6);
      puVar2[7] = iVar1;
      puVar2[8] = iVar1;
      puVar2[9] = unaff_r6 + iVar1;
      func_0x0c595e30(iVar1,unaff_r8,unaff_r6);
      puVar2[8] = unaff_r6 + iVar1;
      goto LAB_0c4320ec;
    }
    uVar4 = 0;
    in_lr = 0xc432123;
    uVar8 = FUN_0ca47fd4();
    iVar1 = (int)uVar8;
    if (cVar6 == '\0') {
      puVar7 = (undefined4 *)((int)register0x00000054 + -0x1c);
      *puVar7 = in_lr;
      *(undefined4 **)((int)register0x00000054 + -0x20) = unaff_r7;
      *(undefined4 **)((int)register0x00000054 + -0x24) = puVar2;
      *(undefined4 *)((int)register0x00000054 + -0x28) = uVar4;
      iVar5 = *(int *)(iVar1 + 0x28);
      if (iVar5 != 0) {
        *(int *)(iVar1 + 0x2c) = iVar5;
        FUN_0c9c1eac(iVar5,*(int *)(iVar1 + 0x30) - iVar5);
      }
      iVar5 = *(int *)(iVar1 + 0x1c);
      if (iVar5 == 0) {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x24);
      *(int *)(iVar1 + 0x20) = iVar5;
      *puVar7 = *puVar7;
      *(undefined4 *)((int)register0x00000054 + -0x20) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      FUN_0c9c1e9c(iVar5,iVar3 - iVar5);
      return;
    }
    *(short *)(iVar1 + 0x30) = (short)unaff_r7;
    unaff_r4 = puVar2;
    unaff_r5 = iVar5;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  } while( true );
}


