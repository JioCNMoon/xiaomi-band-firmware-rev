// miwear_bind_key_4 @ 0xc807a8c  (thumb)

void miwear_bind_key_4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;
  
  if (((piRam20114164 != (int *)0x0) && ((char)piRam20114164[3] != '\0')) && (*piRam20114164 != 0))
  {
    iStack_18 = func_0x0c596428(param_2);
    iStack_14 = iStack_18 >> 0x1f;
    puVar1 = (undefined4 *)FUN_0ca52fa8(&iStack_18);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = FUN_0c90820c();
      if (iVar2 == 0) {
        func_0x0c5973b8(*piRam20114164,0x2cbef4ac,puVar1[2],puVar1[1],*puVar1);
        return;
      }
      func_0x0c5973b8(*piRam20114164,0x2cbef4ac,*puVar1,puVar1[1],puVar1[2]);
    }
  }
  return;
}


