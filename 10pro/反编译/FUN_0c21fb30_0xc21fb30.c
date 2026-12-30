// FUN_0c21fb30 @ 0xc21fb30  (thumb)

void FUN_0c21fb30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 8);
  for (piVar3 = (int *)*piVar1; piVar3 != piVar1; piVar3 = (int *)*piVar3) {
    while (((char)piVar3[-2] != '\x10' || (piVar3[0x15] == 0))) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == piVar1) goto LAB_0c21fb64;
    }
    FUN_0c21f1a8(piVar3 + -4);
  }
LAB_0c21fb64:
  iVar2 = *(int *)(param_1 + 0x188) + 1;
  if (iVar2 != 0) {
    AZLch(param_1,param_1 + 400,param_3,iVar2,param_4);
    FUN_0c21bf58(*(undefined4 *)(param_1 + 0x188));
    *(undefined4 *)(param_1 + 0x188) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x18c) == -1) {
    return;
  }
  FUN_0c21bf58();
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  return;
}


