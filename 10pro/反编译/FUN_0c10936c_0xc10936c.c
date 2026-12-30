// FUN_0c10936c @ 0xc10936c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c10936c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_lr;
  char cVar8;
  char in_OV;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  do {
    iVar1 = (int)uVar9;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r4;
    iVar7 = *(int *)(iVar1 + 0x14);
    unaff_r7 = (int *)((int)register0x00000054 + -0x28);
    if (iVar7 != 0) {
      iVar2 = *(int *)(iVar1 + 8);
      iVar4 = *(int *)(iVar1 + 0xc);
      if (iVar2 == 0 && iVar4 == 0) {
        uVar5 = FUN_0c109278();
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0x18;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar5;
        uVar5 = FUN_0c109438(iVar7 + 8,0x80,0x2ccbfb00,0x2ccbdac0);
        *(undefined4 *)(iVar7 + 4) = uVar5;
        iVar2 = *(int *)(iVar1 + 8);
        iVar4 = *(int *)(iVar1 + 0xc);
      }
      *unaff_r7 = iVar2;
      *(int *)((int)register0x00000054 + -0x24) = iVar4;
      uVar5 = *(undefined4 *)(iVar7 + 4);
      *(int **)((int)register0x00000054 + -0x30) = unaff_r7;
      uVar3 = FUN_0c1093f8(iVar7 + 8,uVar5,(int)((ulonglong)uVar9 >> 0x20),param_3);
      if (0 < (int)uVar3) {
        uVar6 = *(uint *)(iVar1 + 8);
        *(uint *)(iVar1 + 8) = uVar6 + uVar3;
        *(uint *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + (uint)CARRY4(uVar6,uVar3);
      }
      return;
    }
    cVar8 = '\0';
    in_lr = 0xc1093e7;
    uVar9 = FUN_0c124180(0x2ccbfa80,0xd6,0);
    unaff_r5 = 0;
    param_3 = iVar7;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while (cVar8 == in_OV);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


