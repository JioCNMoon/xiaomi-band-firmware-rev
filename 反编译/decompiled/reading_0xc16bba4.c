/* reading @ 0xc16bba4 */

void reading(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined8 uVar3;
  
  uVar3 = func_0x0c67e84c(param_4 * 0x10000000 + param_3,
                          param_2 + (uint)CARRY4(param_4 * 0x10000000,param_3));
  iVar1 = *unaff_r7;
  iVar2 = unaff_r4 + iVar1 * 0x10;
  *(undefined8 *)(iVar2 + 8) = uVar3;
  *(undefined4 *)(unaff_r4 + iVar1 * 0x10) = unaff_r6;
  *(undefined1 *)(iVar2 + 4) = unaff_r5;
  func_0x0c000c94((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1);
                    /* WARNING: Could not recover jumptable at 0x0c4c7a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c7a78)();
  return;
}

