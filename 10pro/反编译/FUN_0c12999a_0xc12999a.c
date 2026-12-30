// FUN_0c12999a @ 0xc12999a  (thumb)

int FUN_0c12999a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_14;
  
  if (param_1 == 0) {
    return 0x16;
  }
  iStack_14 = param_4;
  iVar1 = FUN_0c12a308(param_1,&iStack_14);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  else {
    if (iStack_14 < 0) {
      return 0x10;
    }
    iVar2 = Bd_BB(param_1);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_0c1245bc();
      iVar1 = *piVar3;
    }
  }
  return iVar1;
}


