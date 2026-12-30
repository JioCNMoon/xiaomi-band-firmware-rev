// FUN_0c3e4150 @ 0xc3e4150  (thumb)

int FUN_0c3e4150(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam200d6df8;
  if ((iRam200d6df8 != 0) && (iVar1 = FUN_0c3c8f8c(), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_0c3db5ce(*(undefined4 *)(iVar1 + 0x10),0x200a2ff4);
    if ((puVar2 == (undefined4 *)0x0) || (*(char *)(param_1 + 0xc) != '6')) {
      iVar1 = 0;
    }
    else if (((code *)puVar2[0xf] == (code *)0x0) || (iVar1 = (*(code *)puVar2[0xf])(), iVar1 == 0))
    {
      if ((int)((uint)*(byte *)((int)puVar2 + 0x25) << 0x1b) < 0) {
        FUN_0c3e40cc(*puVar2);
      }
      else {
        FUN_0c3e3804(*puVar2,2);
      }
      iVar1 = 1;
    }
  }
  return iVar1;
}


