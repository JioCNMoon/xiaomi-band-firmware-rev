// FUN_0c836d58 @ 0xc836d58  (thumb)

bool FUN_0c836d58(void)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_18;
  
  if ((piRam20115d48 != (int *)0x0) && (*piRam20115d48 != 0)) {
    uStack_18 = FUN_0ca4fa14(0);
    iVar1 = FUN_0ca52f6c(&uStack_18);
    if (((iVar1 != 0) &&
        (((iVar2 = *piRam20115d48, *(int *)(iVar1 + 0x14) == *(int *)(iVar2 + 0x14) &&
          (*(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10))) &&
         (*(int *)(iVar1 + 0xc) == *(int *)(iVar2 + 0xc))))) &&
       (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8))) {
      return *(int *)(iVar1 + 4) == *(int *)(iVar2 + 4);
    }
  }
  return false;
}


