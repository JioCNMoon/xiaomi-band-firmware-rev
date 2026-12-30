// FUN_0c99020c @ 0xc99020c  (thumb)

void FUN_0c99020c(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *unaff_r8;
  
  sVar1 = func_0x0ca00c88();
  if (unaff_r8[1] != 0) {
    sVar2 = func_0x0ca00c88();
    sVar1 = sVar1 + sVar2;
  }
  sVar1 = sVar1 + 0x10;
  iVar3 = func_0x0ca008e0(sVar1);
  if (iVar3 != 0) {
    if (*unaff_r8 == 0) {
      FUN_0c12a8bc(iVar3,sVar1,0x2cb945d4);
    }
    else if (unaff_r8[1] == 0) {
      FUN_0c12a8bc(iVar3,sVar1,0x2cb24eb8);
    }
    else {
      FUN_0c12a8bc(iVar3,sVar1,0x2ccaaf68);
    }
    func_0x0ca00230();
    func_0x0ca008d0(iVar3);
  }
  return;
}


