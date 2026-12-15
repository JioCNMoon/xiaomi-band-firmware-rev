// FUN_0c75316c @ 0xc75316c  (thumb)

void FUN_0c75316c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != 0x12) {
    return;
  }
  if (((iRam2010d36c != 0) && (*(int *)(iRam2010d36c + 0x28) != 0)) &&
     (iVar1 = func_0x0c596490(*(int *)(iRam2010d36c + 0x28),1), iVar1 == 0)) {
    uVar3 = *(undefined4 *)(iRam2010d36c + 0x28);
    uVar2 = FUN_0ca41974(uRam2010d360);
    (*(code *)0x1c075625)(uVar3,uVar2);
    return;
  }
  return;
}


