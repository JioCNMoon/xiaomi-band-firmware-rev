// reconcile_structure @ 0xc43209d  (thumb)

/* WARNING: Instruction at (ram,0x0c4320c0) overlaps instruction at (ram,0x0c4320be)
    */
/* WARNING: Possible PIC construction at 0x0c432138: Changing call to branch */

void reconcile_structure(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined1 *puVar4;
  undefined4 unaff_lr;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  puVar4 = (undefined1 *)register0x00000054;
  if (param_2 == 0) {
    return;
  }
  do {
    puVar6 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
    iVar3 = (int)uVar8;
    *(undefined4 *)(puVar4 + -4) = unaff_lr;
    *(int *)(puVar4 + -8) = unaff_r8;
    *(undefined1 **)(puVar4 + -0xc) = unaff_r7;
    *(int *)(puVar4 + -0x10) = unaff_r6;
    *(int *)(puVar4 + -0x14) = unaff_r5;
    *(undefined4 **)(puVar4 + -0x18) = unaff_r4;
    unaff_r7 = puVar4 + -0x18;
    *puVar6 = 0x2cdad0cc;
    *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(iVar3 + 0x10);
    uVar2 = *(undefined4 *)(iVar3 + 0x18);
    puVar6[2] = *(undefined4 *)(iVar3 + 8);
    puVar6[6] = uVar2;
    puVar6[9] = 0;
    unaff_r8 = *(int *)(iVar3 + 0x1c);
    unaff_r6 = *(int *)(iVar3 + 0x20) - unaff_r8;
    puVar6[7] = 0;
    puVar6[8] = 0;
    if (unaff_r6 == 0) {
LAB_0c4320ec:
      puVar6[0xc] = 0;
      unaff_r6 = *(int *)(iVar3 + 0x28);
      iVar3 = *(int *)(iVar3 + 0x2c) - unaff_r6;
      puVar6[10] = 0;
      puVar6[0xb] = 0;
      if (iVar3 == 0) {
        return;
      }
      if (-1 < iVar3) {
        iVar1 = func_0x0c9c1e5c(iVar3);
        puVar6[10] = iVar1;
        puVar6[0xb] = iVar1;
        puVar6[0xc] = iVar3 + iVar1;
        func_0x0c595e30(iVar1,unaff_r6,iVar3);
        puVar6[0xb] = iVar3 + iVar1;
        return;
      }
    }
    else if (-1 < unaff_r6) {
      iVar1 = func_0x0c9c1e5c(unaff_r6);
      puVar6[7] = iVar1;
      puVar6[8] = iVar1;
      puVar6[9] = unaff_r6 + iVar1;
      func_0x0c595e30(iVar1,unaff_r8,unaff_r6);
      puVar6[8] = unaff_r6 + iVar1;
      goto LAB_0c4320ec;
    }
    cVar5 = '\0';
    unaff_lr = 0xc432123;
    uVar8 = func_0x0ca47fd4();
    iVar1 = (int)uVar8;
    if (cVar5 == '\0') {
      *(undefined4 *)(puVar4 + -0x1c) = 0xc432123;
      *(undefined1 **)(puVar4 + -0x20) = puVar4 + -0x18;
      *(undefined4 **)(puVar4 + -0x24) = puVar6;
      puVar6 = (undefined4 *)(puVar4 + -0x28);
      *puVar6 = extraout_r3;
      iVar3 = *(int *)(iVar1 + 0x28);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar1 + 0x1c);
        if (iVar3 == 0) {
          return;
        }
        *(int *)(iVar1 + 0x20) = iVar3;
        iVar1 = *(int *)(iVar1 + 0x24) - iVar3;
        puVar6 = *(undefined4 **)(puVar4 + -0x20);
        uVar2 = *(undefined4 *)(puVar4 + -0x1c);
        puVar7 = (undefined4 *)(puVar4 + -0x18);
      }
      else {
        *(int *)(iVar1 + 0x2c) = iVar3;
        iVar1 = *(int *)(iVar1 + 0x30) - iVar3;
        uVar2 = 0xc43213d;
        puVar7 = puVar6;
      }
      puVar7[-1] = uVar2;
      puVar7[-2] = puVar6;
      func_0x0c9c1e9c(iVar3,iVar1);
      return;
    }
    *(short *)(iVar1 + 0x30) = (short)(puVar4 + -0x18);
    unaff_r4 = puVar6;
    unaff_r5 = iVar3;
    puVar4 = puVar4 + -0x18;
  } while( true );
}


