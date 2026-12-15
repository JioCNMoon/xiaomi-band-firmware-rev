// FUN_0c9a3c64 @ 0xc9a3c64  (thumb)

undefined4 FUN_0c9a3c64(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 *puVar2;
  
  if (param_1 == 0) {
    return 3;
  }
  if (param_2 != 0) {
    bVar1 = func_0x0cbbb1f8();
    if (cRam2011eb54 == '\0') {
      return 0xc4;
    }
    if (bVar1 < 0x11) {
      puVar2 = (undefined2 *)FUN_0c99c990(0x24);
      if (puVar2 != (undefined2 *)0x0) {
        *puVar2 = 0x500;
        *(undefined4 *)(puVar2 + 5) = 0;
        *(undefined4 *)(puVar2 + 7) = 0;
        *(undefined4 *)(puVar2 + 9) = 0;
        *(undefined4 *)(puVar2 + 0xb) = 0;
        *(undefined1 *)(puVar2 + 0xd) = 0;
        FUN_0ca4ee20(puVar2 + 5,param_1,0x10,0x500,param_4);
        *(int *)(puVar2 + 0xe) = param_2;
        *(undefined1 *)(puVar2 + 0x10) = param_3;
        FUN_0c9a7ce4(puVar2);
        return 0;
      }
      if (cRam2011eb54 == '\0') {
        return 0xc4;
      }
    }
  }
  return 3;
}


