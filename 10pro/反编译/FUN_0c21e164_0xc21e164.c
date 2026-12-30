// FUN_0c21e164 @ 0xc21e164  (thumb)

int FUN_0c21e164(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
  }
  else {
    iVar1 = (*pcRam200c9858)();
    if (iVar1 != 0) {
      return iVar1;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
  }
  uVar3 = *puVar2;
  (*pcRam200c9860)(param_1);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = uVar3;
  return 0;
}


