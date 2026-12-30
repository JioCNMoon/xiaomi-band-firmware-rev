// FUN_0c8fbb9c @ 0xc8fbb9c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fbb9c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar6;
  undefined4 *unaff_r8;
  uint uVar7;
  undefined4 *unaff_r9;
  undefined4 *in_r12;
  int in_lr;
  
  puVar2 = param_3;
  do {
    do {
      puVar5 = puVar2;
      puVar2 = puVar5 + -1;
      unaff_r9 = unaff_r9 + -1;
      *unaff_r9 = *puVar2;
    } while (param_1 != puVar2);
    unaff_r9 = (undefined4 *)((int)in_r12 + ~((int)param_3 - (int)puVar5 & 0xfffffffcU ^ 3));
    do {
      *(undefined4 **)(unaff_r4 + 0x268) = unaff_r9;
      *(undefined4 **)(unaff_r4 + 0x26c) = unaff_r8;
      *(int *)(unaff_r4 + 0x270) = in_lr;
      if (param_1 != (undefined4 *)0x0) {
        FUN_0c688864(param_1,(int)param_2 - (int)param_1);
      }
      while( true ) {
        do {
          unaff_r5 = unaff_r5 + 1;
          if ((uint)(*(int *)(unaff_r4 + 0x260) - *(int *)(unaff_r4 + 0x25c) >> 2) <= unaff_r5) {
            return;
          }
          uVar6 = *(undefined4 *)(*(int *)(unaff_r4 + 0x25c) + unaff_r5 * 4);
          iVar3 = FUN_0c8ce62c(uVar6);
        } while (iVar3 == 0);
        param_3 = *(undefined4 **)(unaff_r4 + 0x26c);
        param_2 = *(undefined4 **)(unaff_r4 + 0x270);
        if (param_3 == param_2) break;
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = uVar6;
        }
        *(undefined4 **)(unaff_r4 + 0x26c) = param_3 + 1;
      }
      param_1 = *(undefined4 **)(unaff_r4 + 0x268);
      uVar7 = (int)param_3 - (int)param_1;
      uVar1 = (int)uVar7 >> 2;
      if (0x3fffffff < uVar1 + 1) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar7 < 0x7ffffff9) {
        if (uVar1 * 2 < uVar1 + 1) {
          iVar3 = uVar7 + 4;
          goto FUN_0c8fbbd8;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar3 = uVar1 << 3;
          goto FUN_0c8fbbd8;
        }
        iVar4 = 0;
        in_lr = 0;
      }
      else {
        iVar3 = -4;
FUN_0c8fbbd8:
        iVar4 = FUN_0c689664(iVar3);
        param_1 = *(undefined4 **)(unaff_r4 + 0x268);
        param_3 = *(undefined4 **)(unaff_r4 + 0x26c);
        param_2 = *(undefined4 **)(unaff_r4 + 0x270);
        in_lr = iVar4 + iVar3;
      }
      unaff_r9 = (undefined4 *)(iVar4 + uVar7);
      if (unaff_r9 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar4 + uVar7) = uVar6;
      }
      unaff_r8 = unaff_r9 + 1;
      puVar2 = param_3;
      in_r12 = unaff_r9;
    } while (param_3 == param_1);
  } while( true );
}


