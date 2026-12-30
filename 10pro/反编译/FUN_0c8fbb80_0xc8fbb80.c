// FUN_0c8fbb80 @ 0xc8fbb80  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fbb80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar5;
  uint unaff_r9;
  undefined4 *puVar6;
  int unaff_r10;
  undefined4 *puVar7;
  int in_lr;
  
code_r0x0c8fbb80:
  if (in_lr != 0) {
    iVar2 = unaff_r10 << 3;
    goto FUN_0c8fbbd8;
  }
  iVar3 = 0;
  iVar2 = 0;
  do {
    puVar7 = (undefined4 *)(iVar3 + unaff_r9);
    if (puVar7 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar3 + unaff_r9) = unaff_r6;
    }
    puVar5 = puVar7 + 1;
    puVar1 = param_3;
    puVar6 = puVar7;
    if (param_3 != param_1) {
      do {
        puVar4 = puVar1;
        puVar1 = puVar4 + -1;
        puVar6[-1] = *puVar1;
        puVar6 = puVar6 + -1;
      } while (param_1 != puVar1);
      puVar7 = (undefined4 *)((int)puVar7 + ~((int)param_3 - (int)puVar4 & 0xfffffffcU ^ 3));
    }
    *(undefined4 **)(unaff_r4 + 0x268) = puVar7;
    *(undefined4 **)(unaff_r4 + 0x26c) = puVar5;
    *(int *)(unaff_r4 + 0x270) = iVar2;
    if (param_1 != (undefined4 *)0x0) {
      FUN_0c688864(param_1,(int)param_2 - (int)param_1);
    }
    while( true ) {
      do {
        unaff_r5 = unaff_r5 + 1;
        if ((uint)(*(int *)(unaff_r4 + 0x260) - *(int *)(unaff_r4 + 0x25c) >> 2) <= unaff_r5) {
          return;
        }
        unaff_r6 = *(undefined4 *)(*(int *)(unaff_r4 + 0x25c) + unaff_r5 * 4);
        iVar2 = FUN_0c8ce62c(unaff_r6);
      } while (iVar2 == 0);
      param_3 = *(undefined4 **)(unaff_r4 + 0x26c);
      param_2 = *(undefined4 **)(unaff_r4 + 0x270);
      if (param_3 == param_2) break;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = unaff_r6;
      }
      *(undefined4 **)(unaff_r4 + 0x26c) = param_3 + 1;
    }
    param_1 = *(undefined4 **)(unaff_r4 + 0x268);
    unaff_r9 = (int)param_3 - (int)param_1;
    unaff_r10 = (int)unaff_r9 >> 2;
    if (0x3fffffff < unaff_r10 + 1U) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (unaff_r9 < 0x7ffffff9) {
      in_lr = unaff_r10 << 1;
      if (unaff_r10 + 1U <= (uint)(unaff_r10 * 2)) goto code_r0x0c8fbb80;
      iVar2 = unaff_r9 + 4;
    }
    else {
      iVar2 = -4;
    }
FUN_0c8fbbd8:
    iVar3 = FUN_0c689664(iVar2);
    param_1 = *(undefined4 **)(unaff_r4 + 0x268);
    param_3 = *(undefined4 **)(unaff_r4 + 0x26c);
    param_2 = *(undefined4 **)(unaff_r4 + 0x270);
    iVar2 = iVar3 + iVar2;
  } while( true );
}


