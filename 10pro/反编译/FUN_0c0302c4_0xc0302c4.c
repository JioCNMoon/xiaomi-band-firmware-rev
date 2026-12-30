// FUN_0c0302c4 @ 0xc0302c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c03053c) */
/* WARNING: Removing unreachable block (ram,0x0c03045a) */
/* WARNING: Removing unreachable block (ram,0x0c03046c) */
/* WARNING: Removing unreachable block (ram,0x0c03046e) */
/* WARNING: Removing unreachable block (ram,0x0c030470) */
/* WARNING: Removing unreachable block (ram,0x0c030472) */
/* WARNING: Removing unreachable block (ram,0x0c030524) */
/* WARNING: Removing unreachable block (ram,0x0c030514) */
/* WARNING: Removing unreachable block (ram,0x0c030518) */
/* WARNING: Removing unreachable block (ram,0x0c03050e) */
/* WARNING: Removing unreachable block (ram,0x0c030500) */
/* WARNING: Removing unreachable block (ram,0x0c03051c) */
/* WARNING: Removing unreachable block (ram,0x0c030550) */
/* WARNING: Removing unreachable block (ram,0x0c030560) */
/* WARNING: Removing unreachable block (ram,0x0c030564) */
/* WARNING: Removing unreachable block (ram,0x0c030566) */
/* WARNING: Removing unreachable block (ram,0x0c030588) */
/* WARNING: Removing unreachable block (ram,0x0c03058a) */
/* WARNING: Removing unreachable block (ram,0x0c03058e) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff0 : 0x0c030552 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0c0302c4(undefined4 param_1,int param_2,int param_3)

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
      uRam0c030500 = 0x5104;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined4 *)param_1 = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar2 = 3 < unaff_r7 - 0x1bU;
  iVar1 = unaff_r10 + 0x12200 + (uint)bVar2;
  coprocessor_moveto(0xe,0,5,0xc0304cc,in_cr9,in_cr7);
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
                    /* WARNING: Read-only address (ram,0x0c030500) is written */
  uRam0c030500 = 0x500;
  uRambfafdf2a = (char)param_3;
  software_interrupt(0xe);
  uRam00000004 = (uint)*(ushort *)(unaff_r5 + param_2);
  iRam00000000 = param_3;
  iRamc0000008 = param_3;
  return param_3;
}


