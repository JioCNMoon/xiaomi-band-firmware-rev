// FUN_0c807f44 @ 0xc807f44  (thumb)

void FUN_0c807f44(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
    iStack_20 = func_0x0c596428(param_2);
    iStack_1c = iStack_20 >> 0x1f;
    FUN_0ca4ef40(6,0,0x2ccab214,0x2ccaadec,0x2cdeaa44,iStack_20,*(undefined4 *)(iVar2 + 0x40),
                 *(undefined1 *)(iVar2 + 0x24));
    puVar1 = (undefined4 *)FUN_0ca52fa8(&iStack_20);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccab25c,0x2ccaadec,0x2cdeaa44,puVar1[2],puVar1[1],*puVar1);
      func_0x0c5973b8(*(undefined4 *)(iVar2 + 0x10),0x2cbef4ac,puVar1[2],puVar1[1],*puVar1);
    }
  }
  return;
}


