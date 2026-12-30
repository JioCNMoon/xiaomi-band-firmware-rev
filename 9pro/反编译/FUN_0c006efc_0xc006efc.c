// FUN_0c006efc @ 0xc006efc  (thumb)

int FUN_0c006efc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(byte *)(param_1 + 6) < 4) {
    uVar1 = LD2OS_writeFile();
    iVar2 = FUN_0c006d14(2,param_1,(uint)*(byte *)(param_1 + 6) * 0x14 + 0x20082a5c);
    if (iVar2 == 0) {
      uRam20082a58 = *(undefined1 *)(param_1 + 6);
    }
    BreamHelper_EnableBlindGalSearch(uVar1);
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


