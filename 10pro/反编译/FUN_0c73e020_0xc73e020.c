// FUN_0c73e020 @ 0xc73e020  (thumb)

undefined4 FUN_0c73e020(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *param_1;
  uVar2 = func_0x0c4c85b0(uVar4);
  iVar3 = func_0x0c4c8538(uVar4,0x5b,uVar2);
  if (iVar3 != 0) {
    uVar2 = func_0x0c4c85b0();
    iVar3 = func_0x0c4c8538(iVar3,0x50,uVar2);
    if (iVar3 != 0) {
      cVar1 = *(char *)(iVar3 + 1);
      if (cVar1 == 'E') {
        return 4;
      }
      if (cVar1 == 'S') {
        return 1;
      }
      if (cVar1 == 'C') {
        uVar2 = 2;
      }
      else {
        uVar2 = 5;
      }
      return uVar2;
    }
  }
  return 5;
}


