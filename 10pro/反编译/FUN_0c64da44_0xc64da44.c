// FUN_0c64da44 @ 0xc64da44  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c64da44(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *unaff_r5 = unaff_r4;
    unaff_r4[0xc] = unaff_r10;
    iVar2 = iRam201267a4;
    *unaff_r6 = unaff_r4;
    *unaff_r8 = unaff_r4;
    *(undefined1 *)(unaff_r4 + 2) = 1;
    *(undefined1 *)((int)unaff_r4 + 0xb) = 0;
    if (iVar2 == 0) {
      uVar1 = FUN_0c641480();
      FUN_0c223994(uVar1,0x201267a0);
      FUN_0c130d20(6,0x2cc15138,0x2cb9da58,0x2cd4ae84);
    }
    FUN_0c2239dc(0x201267a0);
    piRam201267a0 = unaff_r4;
    *(int **)unaff_r4[0xb] = unaff_r4;
    puVar3 = (undefined4 *)unaff_r4[0xc];
    *puVar3 = *unaff_r9;
    *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(unaff_r9 + 1);
    unaff_r4[4] = (int)unaff_r4;
    unaff_r4[5] = 0x200df4f4;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0x200df4f4;
    uVar1 = FUN_0c641480();
    FUN_0c223994(uVar1,unaff_r4[10]);
    uVar1 = FUN_0c641480();
    FUN_0c223994(uVar1,unaff_r4[9]);
    uVar1 = FUN_0c641480();
    FUN_0c223994(uVar1,unaff_r4[8]);
    uVar1 = FUN_0c641480();
    FUN_0c223994(uVar1,unaff_r4[0xb]);
    *unaff_r4 = (int)piRam200df4ec;
    unaff_r4[1] = 0x200df4ec;
    *(int **)((int)piRam200df4ec + 4) = unaff_r4;
    piRam200df4ec = unaff_r4;
    FUN_0c64cddc(unaff_r4 + 4,0);
    return;
  }
  iVar2 = FUN_0c124180(0x2cc15100,0x323,param_1);
  unaff_r4[0x1e] = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


