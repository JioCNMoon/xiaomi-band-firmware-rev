//  @ 0xc25813c  (thumb)

void FUN_0c25813c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c1c075e();
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    uVar2 = *(undefined4 *)(**(int **)(param_1 + 8) + iVar1 * 4);
    func_0x0c1bba44(uVar2,0x4000);
    FUN_0c25813c(uVar2);
  }
  return;
}


