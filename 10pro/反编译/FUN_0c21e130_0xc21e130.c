// FUN_0c21e130 @ 0xc21e130  (thumb)

undefined4 FUN_0c21e130(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    uVar1 = (*pcRam200c9858)();
    return uVar1;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar1 = *puVar2;
  (*pcRam200c9860)(param_1);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = uVar1;
  return 0;
}


