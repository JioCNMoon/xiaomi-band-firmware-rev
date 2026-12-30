// FUN_0c362e9c @ 0xc362e9c  (thumb)

int * FUN_0c362e9c(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *unaff_r4;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar11;
  char acStack_44 [32];
  
  if (!in_ZR && in_NG == in_OV) {
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffdc;
    param_1 = unaff_r4;
  }
  uVar6 = 0;
  FUN_0c4695f0((undefined1 *)((int)register0x00000054 + -0x24),param_3);
  *param_1 = (int)(param_1 + 1);
  cVar1 = *(char *)((int)register0x00000054 + -0x20);
  param_1[1] = 0;
  param_1[2] = 0;
  if ((cVar1 == '\x06') && (*(int *)((int)register0x00000054 + -0x18) != 0)) {
    *(int *)((int)register0x00000054 + -0x30) = param_2 + 0x10;
    do {
      puVar2 = (undefined4 *)**(undefined4 **)(param_2 + 0x10);
      puVar8 = *(undefined4 **)(param_2 + 0x10);
      while (puVar7 = puVar2, puVar8 != *(undefined4 **)((int)register0x00000054 + -0x30)) {
        uVar10 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0xc) + uVar6 * 4);
        iVar3 = func_0x0c434c78(uVar10,puVar8[3]);
        if (iVar3 == 0) {
          iVar3 = FUN_0c4916d8(0x20);
          iVar9 = iVar3 + 0x10;
          if (iVar9 != 0) {
            uVar4 = func_0x0c434888(uVar10);
            FUN_0c0781a8(iVar9,uVar10,uVar4);
            *(undefined4 **)(iVar3 + 0x1c) = puVar8;
          }
          uVar11 = FUN_0c3641a2(param_1,(undefined1 *)((int)register0x00000054 + -0x28),iVar9);
          piVar5 = (int *)uVar11;
          if (*piVar5 == 0) {
            trial_restore_last_wf
                      (param_1,*(undefined4 *)((int)register0x00000054 + -0x28),piVar5,iVar3);
          }
          else {
            FUN_0c0761d8(iVar9,(int)((ulonglong)uVar11 >> 0x20),piVar5);
            FUN_0c4908d4(iVar3,0x20);
          }
          break;
        }
        puVar2 = (undefined4 *)*puVar7;
        puVar8 = puVar7;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)register0x00000054 + -0x18));
  }
  FUN_0c36de14((undefined1 *)((int)register0x00000054 + -0x24));
  return param_1;
}


