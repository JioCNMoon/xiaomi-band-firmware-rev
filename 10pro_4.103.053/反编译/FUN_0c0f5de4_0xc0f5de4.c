// FUN_0c0f5de4 @ 0xc0f5de4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c0f605c) */
/* WARNING: Removing unreachable block (ram,0x0c0f5f7a) */
/* WARNING: Removing unreachable block (ram,0x0c0f5f8c) */
/* WARNING: Removing unreachable block (ram,0x0c0f5f8e) */
/* WARNING: Removing unreachable block (ram,0x0c0f5f90) */
/* WARNING: Removing unreachable block (ram,0x0c0f5f92) */
/* WARNING: Removing unreachable block (ram,0x0c0f6044) */
/* WARNING: Removing unreachable block (ram,0x0c0f6034) */
/* WARNING: Removing unreachable block (ram,0x0c0f6038) */
/* WARNING: Removing unreachable block (ram,0x0c0f602e) */
/* WARNING: Removing unreachable block (ram,0x0c0f6020) */
/* WARNING: Removing unreachable block (ram,0x0c0f603c) */
/* WARNING: Removing unreachable block (ram,0x0c0f6070) */
/* WARNING: Removing unreachable block (ram,0x0c0f6080) */
/* WARNING: Removing unreachable block (ram,0x0c0f6084) */
/* WARNING: Removing unreachable block (ram,0x0c0f6086) */
/* WARNING: Removing unreachable block (ram,0x0c0f60a8) */
/* WARNING: Removing unreachable block (ram,0x0c0f60aa) */
/* WARNING: Removing unreachable block (ram,0x0c0f60ae) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff0 : 0x0c0f6072 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0c0f5de4(undefined4 param_1,int param_2,int param_3)

{
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int iVar1;
  bool bVar2;
  undefined4 in_cr7;
  undefined4 in_cr9;
  
  if (param_3 == 0) {
    if (1 < unaff_r6) {
      uRam0c0f6020 = 0x5104;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined4 *)param_1 = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar2 = 3 < unaff_r7 - 0x1bU;
  iVar1 = unaff_r10 + 0x12200 + (uint)bVar2;
  coprocessor_moveto(0xe,0,5,0xc0f5fec,in_cr9,in_cr7);
  if (iVar1 != 0 &&
      iVar1 < 0 == (SCARRY4(unaff_r10,0x12200) != SCARRY4(unaff_r10 + 0x12200,(uint)bVar2))) {
    *(undefined2 *)(unaff_r5 + *(int *)(param_3 + 0x7c)) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRamc0000004 = 0xbfafdf0e;
  uRamc000000c = 0x80000000;
  uRamc0000010 = 0xbfb4770a;
  uRamc0000000 = 0xc0000000;
                    /* WARNING: Read-only address (ram,0x0c0f6020) is written */
  uRam0c0f6020 = 0x6020;
  uRambfafdf2a = (char)param_3;
  software_interrupt(0xe);
  uRam00000004 = (uint)*(ushort *)(unaff_r5 + param_2);
  iRam00000000 = param_3;
  iRamc0000008 = param_3;
  return param_3;
}


