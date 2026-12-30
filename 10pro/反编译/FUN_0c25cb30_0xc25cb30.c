// FUN_0c25cb30 @ 0xc25cb30  (thumb)

undefined4 FUN_0c25cb30(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0xfc);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(*pcRam200c9ae0)(1,0xc);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xfc) = 0;
      (*pcRam200c9aec)();
      return 0x1b;
    }
    puVar2[2] = 0;
    *puVar2 = 0x2ccf6584;
    bVar1 = *(byte *)(param_1 + 0x125);
    *(undefined4 **)(param_1 + 0xfc) = puVar2;
    *(byte *)(param_1 + 0x125) = bVar1 + 1;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x125);
    *(byte *)(param_1 + 0x125) = bVar1 + 1;
  }
  if (4 < bVar1) {
    FUN_0c23f74c(param_1,0x2cb4474c,5);
    return 0x3d;
  }
  if (*(uint *)(param_2 + 8) < (uint)puVar2[2]) {
    do {
      puVar3 = puVar2;
      puVar2 = (undefined4 *)puVar3[1];
      if (puVar2 == (undefined4 *)0x0) break;
    } while (*(uint *)(param_2 + 8) < (uint)puVar2[2]);
    *(undefined4 **)(param_2 + 4) = puVar2;
    puVar3[1] = param_2;
  }
  else {
    *(undefined4 **)(param_2 + 4) = puVar2;
    *(int *)(param_1 + 0xfc) = param_2;
  }
  return 0;
}


