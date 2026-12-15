// reconcile_structure_6 @ 0xc43209c  (thumb)

/* WARNING: Instruction at (ram,0x0c4320c0) overlaps instruction at (ram,0x0c4320be)
    */

void reconcile_structure_6(undefined4 param_1,int param_2)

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
  undefined4 *puVar6;
  undefined4 in_lr;
  char cVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  puVar6 = (undefined4 *)register0x00000054;
  if (param_2 == 0) {
    return;
  }
  do {
    puVar2 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
    iVar5 = (int)uVar9;
    puVar6[-1] = in_lr;
    puVar6[-2] = unaff_r8;
    puVar6[-3] = unaff_r7;
    puVar6[-4] = unaff_r6;
    puVar6[-5] = unaff_r5;
    unaff_r7 = puVar6 + -6;
    *unaff_r7 = unaff_r4;
    *puVar2 = 0x2cdad0cc;
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(iVar5 + 0x10);
    uVar4 = *(undefined4 *)(iVar5 + 0x18);
    puVar2[2] = *(undefined4 *)(iVar5 + 8);
    puVar2[6] = uVar4;
    puVar2[9] = 0;
    unaff_r8 = *(int *)(iVar5 + 0x1c);
    unaff_r6 = *(int *)(iVar5 + 0x20) - unaff_r8;
    cVar7 = unaff_r6 == 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    if ((bool)cVar7) {
LAB_0c4320ec:
      puVar2[0xc] = 0;
      unaff_r6 = *(int *)(iVar5 + 0x28);
      iVar5 = *(int *)(iVar5 + 0x2c) - unaff_r6;
      cVar7 = iVar5 == 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      if ((bool)cVar7) {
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
    uVar9 = FUN_0ca47fd4();
    iVar1 = (int)uVar9;
    if (cVar7 == '\0') {
      puVar8 = puVar6 + -7;
      *puVar8 = in_lr;
      puVar6[-8] = unaff_r7;
      puVar6[-9] = puVar2;
      puVar6[-10] = uVar4;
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
      *puVar8 = *puVar8;
      puVar6[-8] = puVar6[-8];
      FUN_0c9c1e9c(iVar5,iVar3 - iVar5);
      return;
    }
    *(short *)(iVar1 + 0x30) = (short)unaff_r7;
    unaff_r4 = puVar2;
    unaff_r5 = iVar5;
    puVar6 = unaff_r7;
  } while( true );
}


