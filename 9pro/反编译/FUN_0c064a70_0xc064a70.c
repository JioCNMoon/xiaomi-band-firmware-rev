// FUN_0c064a70 @ 0xc064a70  (thumb)

void FUN_0c064a70(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_70 [8];
  uint uStack_68;
  
  iVar1 = maxSize(param_1,auStack_70);
  if (iVar1 == 0) {
    if ((uStack_68 & 0xf000) == 0x4000) {
      FUN_0c2ff774();
    }
    else {
      FUN_0c2ffe00(param_1);
    }
  }
  return;
}


