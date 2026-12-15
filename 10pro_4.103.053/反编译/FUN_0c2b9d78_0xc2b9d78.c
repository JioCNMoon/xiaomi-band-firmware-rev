// FUN_0c2b9d78 @ 0xc2b9d78  (thumb)

undefined4 FUN_0c2b9d78(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0xfc);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(*pcRam200d3008)(1,0xc);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xfc) = 0;
      (*pcRam200d3014)();
      return 0x1b;
    }
    puVar2[2] = 0;
    *puVar2 = 0x2cd97564;
    bVar1 = *(byte *)(param_1 + 0x125);
    *(undefined4 **)(param_1 + 0xfc) = puVar2;
    *(byte *)(param_1 + 0x125) = bVar1 + 1;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x125);
    *(byte *)(param_1 + 0x125) = bVar1 + 1;
  }
  if (4 < bVar1) {
    FUN_0c29cd8c(param_1,0x2cbebde8,5);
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


