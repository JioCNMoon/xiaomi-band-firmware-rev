// FUN_0c8814fc @ 0xc8814fc  (thumb)

void FUN_0c8814fc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c597408(param_1);
  if (iVar1 == 9) {
    iVar1 = FUN_0c86ef10();
    if (iVar1 == 0) {
      iVar1 = func_0x0c597770();
      if (iVar1 != 0) {
        if ((int)((uint)*(byte *)(iVar2 + 0xcc) << 0x1f) < 0) {
          *(byte *)(iVar2 + 0xcc) = *(byte *)(iVar2 + 0xcc) & 0xfe;
          (*(code *)0x1c029429)(iVar2,0x1000);
          return;
        }
      }
    }
    else if (-1 < (int)((uint)*(byte *)(iVar2 + 0xcc) << 0x1f)) {
      *(byte *)(iVar2 + 0xcc) = *(byte *)(iVar2 + 0xcc) | 1;
      (*(code *)0x1c0293ed)(iVar2,0x1000);
      return;
    }
  }
  else if (iVar1 == 0x27) {
    *(undefined4 *)(iVar2 + 0xd0) = 0;
    return;
  }
  return;
}


