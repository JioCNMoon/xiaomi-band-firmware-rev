// FUN_0c1460f4 @ 0xc1460f4  (thumb)

uint FUN_0c1460f4(int param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = Brightness();
  *(undefined1 *)(param_1 + 0x30) = param_2;
  uVar2 = systembrightnessrecovery(param_1);
  if ((uVar1 != uVar2) && (iRam200b24c8 != 0)) {
    FUN_0c145814();
  }
  return (uVar1 ^ uVar2) & 0xff;
}


