// FUN_0c9a94bc @ 0xc9a94bc  (thumb)

undefined4 FUN_0c9a94bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if (puRam2011f264 == (undefined1 *)0x0) {
    uRam2011f18c = uRam2011f18c | 0x50;
    uRam2011f230 = param_3;
    puRam2011f264 = (undefined1 *)FUN_0c99c990(param_1 * 2 + 9);
    if (puRam2011f264 != (undefined1 *)0x0) {
      puVar2 = puRam2011f264 + 1;
      *puRam2011f264 = (char)param_1;
      func_0x0cbbb388(puVar2,param_2,param_1 * 2);
      FUN_0c9a9bd4(0);
      return 0xe3;
    }
    uVar1 = 0xe9;
    puRam2011f264 = (undefined1 *)0x0;
  }
  else {
    uVar1 = 0xeb;
  }
  return uVar1;
}


