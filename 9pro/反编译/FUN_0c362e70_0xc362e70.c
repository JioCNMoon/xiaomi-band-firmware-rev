// FUN_0c362e70 @ 0xc362e70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c362e70(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r5;
  int *piVar6;
  int *unaff_r6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 in_stack_000002a8;
  undefined1 auStack_44 [32];
  int *piStack_24;
  
  if (unaff_r4 < 0x6a) {
    *unaff_r6 = param_2;
    unaff_r6[1] = param_3;
    unaff_r6[2] = (int)unaff_r6;
    unaff_r6[3] = (int)&stack0x00000234;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar5 = (int *)(unaff_r5 + 4);
  bVar13 = SBORROW4((int)piVar5,0x5e);
  bVar12 = (uint)&stack0x00000234 >> 0x10 == 0;
  bVar11 = false;
  if (param_3 != 0) {
    bVar13 = SBORROW4((int)piVar5,0x6a);
    iVar2 = unaff_r5 + -0x66;
    bVar12 = piVar5 == (int *)0x6a;
    if (0x6a < (int)piVar5) {
      bVar13 = SBORROW4((int)piVar5,0x65);
      iVar2 = unaff_r5 + -0x61;
      bVar12 = piVar5 == (int *)0x65;
    }
    bVar11 = iVar2 < 0;
    param_4 = in_stack_000002a8;
    if (!bVar12 && bVar11 == bVar13) {
      register0x00000054 = (BADSPACEBASE *)&piStack_24;
      piStack_24 = piVar5;
    }
  }
  if (bVar12 || bVar11 != bVar13) {
    piVar5 = param_1;
  }
  piVar6 = (int *)0x0;
  FUN_0c4695f0((int **)((int)register0x00000054 + -0x24),param_3,param_3,param_4);
  *piVar5 = (int)(piVar5 + 1);
  cVar1 = *(char *)((int)register0x00000054 + -0x20);
  piVar5[1] = 0;
  piVar5[2] = 0;
  if ((cVar1 == '\x06') && (*(int **)((int)register0x00000054 + -0x18) != (int *)0x0)) {
    *(int **)((int)register0x00000054 + -0x30) = (int *)(param_2 + 0x10);
    do {
      piVar4 = (int *)**(int **)(param_2 + 0x10);
      piVar8 = *(int **)(param_2 + 0x10);
      while (piVar7 = piVar4, piVar8 != *(int **)((int)register0x00000054 + -0x30)) {
        iVar10 = (*(int **)((int)register0x00000054 + -0xc))[(int)piVar6];
        iVar2 = func_0x0c434c78(iVar10,piVar8[3]);
        if (iVar2 == 0) {
          iVar2 = FUN_0c4916d8(0x20);
          iVar9 = iVar2 + 0x10;
          if (iVar9 != 0) {
            uVar3 = func_0x0c434888(iVar10);
            FUN_0c0781a8(iVar9,iVar10,uVar3);
            *(int **)(iVar2 + 0x1c) = piVar8;
          }
          uVar14 = FUN_0c3641a2(piVar5,(int **)((int)register0x00000054 + -0x28),iVar9);
          piVar4 = (int *)uVar14;
          if (*piVar4 == 0) {
            trial_restore_last_wf(piVar5,*(int **)((int)register0x00000054 + -0x28),piVar4,iVar2);
          }
          else {
            FUN_0c0761d8(iVar9,(int)((ulonglong)uVar14 >> 0x20),piVar4);
            FUN_0c4908d4(iVar2,0x20);
          }
          break;
        }
        piVar4 = (int *)*piVar7;
        piVar8 = piVar7;
      }
      piVar6 = (int *)((int)piVar6 + 1);
    } while (piVar6 < *(int **)((int)register0x00000054 + -0x18));
  }
  FUN_0c36de14((int **)((int)register0x00000054 + -0x24));
  return piVar5;
}


