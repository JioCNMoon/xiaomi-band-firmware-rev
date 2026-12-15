// obfusecate_data @ 0xc81e8a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obfusecate_data(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x48);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c81e930,_DAT_0c81e92c,_DAT_0c81e928);
    return;
  }
  *(undefined1 *)((int)piVar3 + 0x31) = 0;
  iVar1 = func_0x0c81e0f4();
  *(undefined1 *)(iVar1 + 0x1a) = 0;
  iVar1 = piVar3[1];
  func_0x0c5972e8(iVar1);
  func_0x0c81be24(iVar1);
  uVar2 = func_0x0c5965a8(iVar1);
  func_0x0c5963e8(uVar2,_DAT_0c81e920);
  func_0x0c597290(uVar2,5,0,0xffffffec);
  func_0x0c596cf0(uVar2,2);
  func_0x0c596cf0(uVar2,0x40000);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e54)(uVar2,_DAT_0c81e924,7,piVar3);
  return;
}


