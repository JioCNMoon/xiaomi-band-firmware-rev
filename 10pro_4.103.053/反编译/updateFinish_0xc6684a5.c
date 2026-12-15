// updateFinish @ 0xc6684a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateFinish(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_14;
  
  func_0x0ca4ef40(6,0,_DAT_0c668548,_DAT_0c668544,_DAT_0c668540);
  piVar1 = _DAT_0c66854c;
  if (param_1 != 0) {
    if (((int *)*_DAT_0c66854c != (int *)0x0) && (iVar3 = *(int *)*_DAT_0c66854c, iVar3 != 0)) {
      iVar3 = *(int *)(iVar3 + 4);
      if (*(int *)(iVar3 + 0x18) != 0) {
        func_0x0c87c2fc();
        iVar3 = *(int *)(*(int *)*piVar1 + 4);
      }
      uStack_14 = CONCAT13(uStack_14._3_1_,0xb00000);
      uStack_14 = CONCAT22(uStack_14._2_2_,0x97ff);
      iVar3 = func_0x0c87c204(iVar3,uStack_14,1);
      piVar4 = (int *)*piVar1;
      *(int *)(*(int *)(*piVar4 + 4) + 0x18) = iVar3;
      iVar2 = *(int *)(*piVar4 + 4);
      if ((iVar2 != 0) && (iVar3 != 0)) {
        func_0x0c66811c();
        iVar2 = *(int *)(*(int *)*piVar1 + 4);
      }
      iVar3 = func_0x0c66819c(iVar2);
      if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c595c24)(*(undefined4 *)(*(int *)*piVar1 + 8),_DAT_0c668550);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c5973b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5973bc)(*(undefined4 *)(*(int *)*piVar1 + 8),_DAT_0c668554,iVar3);
      return;
    }
  }
  return;
}


