// FUN_0c8ea4c4 @ 0xc8ea4c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ea59e) */
/* WARNING: Removing unreachable block (ram,0x0c8ea596) */
/* WARNING: Removing unreachable block (ram,0x0c8ea5a8) */
/* WARNING: Removing unreachable block (ram,0x0c8ea5b2) */
/* WARNING: Removing unreachable block (ram,0x0c8ea59a) */
/* WARNING: Removing unreachable block (ram,0x0c8ea5c0) */
/* WARNING: Removing unreachable block (ram,0x0c8ea546) */
/* WARNING: Removing unreachable block (ram,0x0c8ea54c) */
/* WARNING: Removing unreachable block (ram,0x0c8ea54e) */
/* WARNING: Removing unreachable block (ram,0x0c8ea554) */
/* WARNING: Removing unreachable block (ram,0x0c8ea5ce) */
/* WARNING: Removing unreachable block (ram,0x0c8ea5d2) */
/* WARNING: Removing unreachable block (ram,0x0c8ea558) */
/* WARNING: Removing unreachable block (ram,0x0c8ea564) */
/* WARNING: Removing unreachable block (ram,0x0c8ea568) */
/* WARNING: Removing unreachable block (ram,0x0c8ea56e) */
/* WARNING: Removing unreachable block (ram,0x0c8ea578) */
/* WARNING: Removing unreachable block (ram,0x0c8ea588) */
/* WARNING: Removing unreachable block (ram,0x0c8ea590) */
/* WARNING: Removing unreachable block (ram,0x0c8ea5c2) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3d4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea446) */
/* WARNING: Removing unreachable block (ram,0x0c8ea44a) */
/* WARNING: Removing unreachable block (ram,0x0c8ea44e) */
/* WARNING: Removing unreachable block (ram,0x0c8ea452) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3e4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3e6) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3f0) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3fc) */
/* WARNING: Removing unreachable block (ram,0x0c8ea406) */
/* WARNING: Removing unreachable block (ram,0x0c8ea414) */
/* WARNING: Removing unreachable block (ram,0x0c8ea42c) */
/* WARNING: Removing unreachable block (ram,0x0c8ea434) */
/* WARNING: Removing unreachable block (ram,0x0c8ea43c) */

undefined8 FUN_0c8ea4c4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined8 uVar2;
  
  *(short *)(unaff_r5 + 0x36) = (short)unaff_r5;
  *(short *)(param_2 + 0x3a) = (short)param_2;
  iVar1 = *unaff_r6;
  if (*(int *)(iVar1 + 0x14) == 0) {
    FUN_0c8cb8d4(iVar1,1,0,unaff_r6[2],unaff_r6[2]);
    func_0x0ca00a58(*(undefined4 *)(iVar1 + 0x14),100);
    func_0x0ca01188(*(undefined4 *)(iVar1 + 0x14),0x50);
    uVar2 = FUN_0c8c91e4(iVar1);
    return uVar2;
  }
  return CONCAT44(unaff_r4 >> 0x10,3);
}


