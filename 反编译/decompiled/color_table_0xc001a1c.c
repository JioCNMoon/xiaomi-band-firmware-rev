/* color_table @ 0xc001a1c */

/* WARNING: Removing unreachable block (ram,0x0c0018e8) */
/* WARNING: Removing unreachable block (ram,0x0c0018fa) */
/* WARNING: Removing unreachable block (ram,0x0c0018fc) */

void color_table(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  *(uint *)(param_4 + 0xfc) = uRam0c001a6c | *(uint *)(param_4 + 0xfc) & 0xffff631f;
  *(uint *)(param_4 + 0xf8) = *(uint *)(param_4 + 0xf8) & 0xfffffaff | 0xcafe0000;
  *(undefined4 *)(param_4 + 0xec) = 0xff;
  func_0x0c002214(param_1,1);
  func_0x0c0019a0();
  func_0x0c002284();
  iVar2 = iRam0c001904;
  iVar1 = iRam0c001900;
  *(int *)(iRam0c001900 + 0x28) = iRam0c001904;
  *(int *)(iVar1 + 0x28) = iVar2 + 2;
  *(int *)(iVar1 + 0x28) = iVar2 + 6;
  *(int *)(iVar1 + 0x28) = iVar2 + 0xe;
  *(int *)(iVar1 + 0x28) = iVar2 + 0x10e;
                    /* WARNING: Could not recover jumptable at 0x0c00227c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c002280)();
  return;
}

