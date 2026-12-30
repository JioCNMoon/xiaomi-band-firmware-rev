// FUN_0c64d99c @ 0xc64d99c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c64d99c(undefined4 param_1,undefined1 param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  if ((int)unaff_r4 < 0xd4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r6 = unaff_r4;
  *unaff_r8 = unaff_r4;
  *(undefined1 *)(unaff_r4 + 2) = param_2;
  *(undefined1 *)((int)unaff_r4 + 0xb) = param_3;
  if (param_4 == 0) {
    uVar1 = FUN_0c641480();
    FUN_0c223994(uVar1,&stack0x000002f0);
    FUN_0c130d20(6,0x2cc15138,0x2cb9da58,0x2cd4ae84);
  }
  FUN_0c2239dc(0x201267a0);
  *(int **)unaff_r4[0xb] = unaff_r4;
  puVar2 = (undefined4 *)unaff_r4[0xc];
  *puVar2 = *unaff_r9;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(unaff_r9 + 1);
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


