// miwear_bind_key @ 0xc807a8d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_bind_key(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iStack_18;
  int iStack_14;
  
  piVar1 = _LAB_0c807aec;
  piVar4 = (int *)*_LAB_0c807aec;
  if (((piVar4 != (int *)0x0) && ((char)piVar4[3] != '\0')) && (*piVar4 != 0)) {
    iStack_18 = func_0x0c596428(param_2);
    iStack_14 = iStack_18 >> 0x1f;
    puVar2 = (undefined4 *)func_0x0ca52fa8(&iStack_18);
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = func_0x0c90820c();
      if (iVar3 == 0) {
        func_0x0c5973b8(*(undefined4 *)*piVar1,_DAT_0c807af0,puVar2[2],puVar2[1],*puVar2);
        return;
      }
      func_0x0c5973b8(*(undefined4 *)*piVar1,_DAT_0c807af0,*puVar2,puVar2[1],puVar2[2]);
    }
  }
  return;
}


