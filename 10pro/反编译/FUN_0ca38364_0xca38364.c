// FUN_0ca38364 @ 0xca38364  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca37f40) */

void FUN_0ca38364(undefined2 param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  
  software_interrupt(0x9c);
  software_interrupt(0xc0);
  uVar2 = (uint)*(byte *)(*(byte *)(param_3 + 0x1e) + 0x1e);
  *(undefined2 *)(uVar2 + 4) = 0;
  *param_2 = param_1;
  *(undefined2 *)(uVar2 + 4) = 0;
  *(short *)(*(byte *)(uVar2 + 0x1e) + 0x20) = (short)&stack0x00000360;
  *(undefined2 *)(uVar2 + 4) = 0;
  uVar1 = SUB42(&stack0x000003d0,0);
  *(undefined2 *)(uint)*(byte *)(uVar2 + 0x1e) = uVar1;
  *(undefined2 *)(uVar2 + 4) = 0;
  *(undefined2 *)(*(byte *)(uVar2 + 0x1e) + 0x20) = uVar1;
  *(undefined2 *)(uVar2 + 4) = 0;
  *(undefined2 *)(uint)*(byte *)(uVar2 + 0x1e) = uVar1;
  *(undefined2 *)(uVar2 + 4) = 0;
  software_hlt(0x20);
  WaitForInterrupt();
  uRam000000b3 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


