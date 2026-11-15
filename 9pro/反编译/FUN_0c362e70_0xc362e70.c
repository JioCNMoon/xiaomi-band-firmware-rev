//  @ 0xc362e70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c362e70(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  int unaff_r5;
  uint uVar5;
  int *unaff_r6;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_000002a8;
  undefined1 auStack_44 [32];
  int iStack_24;
  
  if (unaff_r4 < 0x6a) {
    *unaff_r6 = param_2;
    unaff_r6[1] = param_3;
    unaff_r6[2] = (int)unaff_r6;
    unaff_r6[3] = (int)&stack0x00000234;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_3 != 0) {
    register0x00000054 = (BADSPACEBASE *)&iStack_24;
    param_4 = in_stack_000002a8;
    iStack_24 = unaff_r5 + 4;
  }
  uVar5 = 0;
  func_0x0c4695f0((int *)((int)register0x00000054 + -0x24),param_3,param_3,param_4);
  *param_1 = (int)(param_1 + 1);
  iVar2 = *(int *)((int)register0x00000054 + -0x20);
  param_1[1] = 0;
  param_1[2] = 0;
  if (((char)iVar2 == '\x06') && (*(int *)((int)register0x00000054 + -0x18) != 0)) {
    *(int *)((int)register0x00000054 + -0x30) = param_2 + 0x10;
    do {
      puVar1 = (undefined4 *)**(undefined4 **)(param_2 + 0x10);
      puVar7 = *(undefined4 **)(param_2 + 0x10);
      while (puVar6 = puVar1, puVar7 != *(undefined4 **)((int)register0x00000054 + -0x30)) {
        uVar9 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0xc) + uVar5 * 4);
        iVar2 = func_0x0c434c78(uVar9,puVar7[3]);
        if (iVar2 == 0) {
          iVar2 = func_0x0c4916d8(0x20);
          iVar8 = iVar2 + 0x10;
          if (iVar8 != 0) {
            uVar3 = func_0x0c434888(uVar9);
            func_0x0c0781a8(iVar8,uVar9,uVar3);
            *(undefined4 **)(iVar2 + 0x1c) = puVar7;
          }
          uVar10 = func_0x0c3641a2(param_1,(int *)((int)register0x00000054 + -0x28),iVar8);
          piVar4 = (int *)uVar10;
          if (*piVar4 == 0) {
            func_0x0c1815ca(param_1,*(int *)((int)register0x00000054 + -0x28),piVar4,iVar2);
          }
          else {
            func_0x0c0761d8(iVar8,(int)((ulonglong)uVar10 >> 0x20),piVar4);
            func_0x0c4908d4(iVar2,0x20);
          }
          break;
        }
        puVar1 = (undefined4 *)*puVar6;
        puVar7 = puVar6;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)register0x00000054 + -0x18));
  }
  func_0x0c36de14((int *)((int)register0x00000054 + -0x24));
  return param_1;
}


