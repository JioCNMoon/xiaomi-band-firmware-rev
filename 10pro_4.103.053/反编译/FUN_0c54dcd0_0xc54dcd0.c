// FUN_0c54dcd0 @ 0xc54dcd0  (thumb)

int FUN_0c54dcd0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_80 [116];
  
  func_0x0c595e30(auStack_80,0x2cdbc1a4,0x6e);
  iVar1 = FUN_0ca21698(1,0x80001,0);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    return -*piVar3;
  }
  iVar2 = FUN_0ca5cb7c(iVar1,auStack_80,0x6e);
  if (-1 < iVar2) {
    return iVar1;
  }
  piVar3 = (int *)FUN_0ca40254();
  iVar2 = *piVar3;
  FUN_0ca2661c(iVar1);
  return -iVar2;
}


