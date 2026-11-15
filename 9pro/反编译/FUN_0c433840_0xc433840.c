//  @ 0xc433840  (thumb)

void FUN_0c433840(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (cRam200cb410 == '\0') {
    iVar1 = func_0x0c3be8b4();
    piVar2 = (int *)0x200cb414;
  }
  else {
    iVar1 = func_0x0c3be8b4();
    piVar2 = (int *)0x200cb418;
  }
  *piVar2 = iVar1;
  func_0x0c1c2f4a(iVar1,0);
  uRam200ade40 = param_2;
  func_0x0c3be8d0(iVar1);
  func_0x0c3be8d0(iVar1,0x200ade4c);
  *(undefined1 *)(iVar1 + 0x5b) = 0;
  func_0x0c3bea8c(iVar1,1);
  func_0x0c3bf400(iVar1);
  return;
}


