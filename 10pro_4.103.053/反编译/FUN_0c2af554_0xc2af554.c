// FUN_0c2af554 @ 0xc2af554  (thumb)

undefined4 *
FUN_0c2af554(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*pcRam200d3018)(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 0x2d2d2d2d;
    puVar1[2] = 0;
    puVar1[4] = 0x2d2d2d2d;
    puVar1[5] = 0x2d2d2d2d;
    puVar1[6] = 0x2d2d2d2d;
    puVar1[7] = 0x2d2d2d2d;
    puVar1[8] = 0x2d2d2d2d;
    iVar2 = FUN_0c2b8f34(param_1,puVar1 + 9,0x17,0x2d2d2d2d,param_4);
    if (iVar2 == 0) {
      puVar1[0x12] = 0;
      puVar1[0x13] = 0;
      *(undefined1 *)(puVar1 + 0x10) = 0;
      puVar1[0x11] = 0;
      return puVar1;
    }
    (*pcRam200d3014)(puVar1);
  }
  return (undefined4 *)0x0;
}


