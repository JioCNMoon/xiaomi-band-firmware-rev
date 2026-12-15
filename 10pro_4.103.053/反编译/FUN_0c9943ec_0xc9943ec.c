// FUN_0c9943ec @ 0xc9943ec  (thumb)

int FUN_0c9943ec(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c993708();
  if (iVar1 == 1) {
    iVar1 = FUN_0c98faf0();
  }
  else {
    iVar1 = FUN_0c98fa6c();
  }
  if (iVar1 == 0) {
    iVar2 = FUN_0c993708();
    if ((iVar2 == 1) && (uRam2011def0 == 0)) {
      uRam2011def0 = FUN_0c993718();
    }
    iVar2 = (uRam2011def0 & 0xffff) - (uint)uRam2011db38;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *param_1 = (char)iVar2;
    if (iVar2 == 0) goto LAB_0c994432;
  }
  else if (*param_1 == '\0') {
LAB_0c994432:
    FUN_0c98f9e0();
    return iVar1;
  }
  return iVar1;
}


