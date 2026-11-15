/* HYF @ 0xc151964 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int HYF(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
       undefined1 *param_6,undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  int *piStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  int **ppiStack_24;
  undefined4 **ppuStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar4 = *param_1;
  uStack00000010 = _DAT_0c1519b0;
  piStack0000000c = param_2;
  uStack00000014 = param_4;
  if (*param_2 != -1) {
    param_6 = (undefined1 *)&stack0x0000000c;
    param_7 = &param_6;
    func_0x0c15cc14();
  }
  iVar2 = *(int *)(iVar4 + 8);
  uVar3 = *(int *)(unaff_r4 + 4) - 1;
  if ((uVar3 < (uint)(*(int *)(iVar4 + 0xc) - iVar2 >> 2)) &&
     (iVar4 = *(int *)(iVar2 + uVar3 * 4), iVar4 != 0)) {
    return iVar4;
  }
  piVar1 = (int *)SCHED_SPORADIC();
  uStack_18 = uRam0c1519f0;
  uStack_14 = 0;
  if (*piVar1 != -1) {
    ppiStack_24 = &piStack_1c;
    ppuStack_20 = &ppiStack_24;
    piStack_1c = piVar1;
    func_0x0c15cc14(piVar1,&ppuStack_20,uRam0c1519f4);
  }
  return piVar1[1] + -1;
}

