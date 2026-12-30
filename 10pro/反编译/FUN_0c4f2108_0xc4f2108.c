// FUN_0c4f2108 @ 0xc4f2108  (thumb)

/* WARNING: Instruction at (ram,0x0c4f20b4) overlaps instruction at (ram,0x0c4f20b2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c4f2200) */
/* WARNING: Removing unreachable block (ram,0x0c4f2250) */
/* WARNING: Removing unreachable block (ram,0x0c4f2260) */
/* WARNING: Removing unreachable block (ram,0x0c4f2268) */
/* WARNING: Removing unreachable block (ram,0x0c4f226e) */
/* WARNING: Removing unreachable block (ram,0x0c4f2282) */
/* WARNING: Removing unreachable block (ram,0x0c4f2288) */
/* WARNING: Removing unreachable block (ram,0x0c4f203c) */

void FUN_0c4f2108(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  int iVar1;
  undefined4 *unaff_r5;
  
  if (unaff_r4 + -0xb7 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = unaff_r5[1];
  if (iVar1 + -0xbb < 0) {
    FUN_0c3ff898(0x10,0x2010cd78,0xff,*unaff_r5);
    func_0x0c4c8830(iVar1,2,0);
    func_0x0c4c9490(iVar1);
    func_0x0c4c8420(iVar1,0x172);
    func_0x0c4c9160(iVar1,0);
    func_0x0c4c8420(iVar1,0x130);
    func_0x0c4c8bf8(iVar1,3);
    func_0x0c4c8830(iVar1,2,0);
    func_0x0c4c9188(iVar1,2,0,0x122);
    return;
  }
  iVar1 = FUN_0c4a5fac(0x10,param_2,&stack0x0000007c);
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 8;
  iVar1 = iRam0000001c;
  if ((iRam0000001c == 0) || (-1 < (int)((uint)*(byte *)(iRam0000001c + 0x1b4) << 0x1f))) {
    FUN_0c9d9860(0xfffff);
  }
  else if (*(int *)(iRam0000001c + 0x1b0) != 0) {
    FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
    func_0x0c4c8de8(*(undefined4 *)(iVar1 + 0x1b0));
  }
  FUN_0c4bbdac();
  FUN_0c4ee2c0(0x25,0,0,1,0);
  return;
}


