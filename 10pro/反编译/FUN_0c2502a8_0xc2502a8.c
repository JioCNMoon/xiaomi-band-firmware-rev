// FUN_0c2502a8 @ 0xc2502a8  (thumb)

int FUN_0c2502a8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  iVar1 = (*pcRam200c9ae0)(1,4);
  if (iVar1 == 0) {
    iVar2 = 0x1b;
  }
  else {
    iVar2 = FUN_0c2397f0(auStack_1c,0x200c9af4,iVar1);
    if (iVar2 == 0) {
      FUN_0c239854(param_1,auStack_1c[0]);
      iVar1 = 0;
    }
  }
  (*pcRam200c9aec)(iVar1);
  return iVar2;
}


