//  @ 0xc2a3cec  (thumb)

undefined4 * FUN_0c2a3cec(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  func_0x0c1bc880();
  puVar1 = (undefined4 *)func_0x0c46f3fc(*(undefined4 *)(param_1 + 0x10),param_2);
  puVar2 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c1f02b4(param_1);
    func_0x0c1f5ad4(puVar2,puVar1[9],*puVar1,puVar1[3],0,*(undefined1 *)(puVar1 + 10),
                    *(undefined1 *)((int)puVar1 + 0x15));
    if (*(char *)(puVar1 + 2) != '\0') {
      func_0x0c1e4450(puVar2[0x14],*puVar1,puVar1[1]);
    }
    if (*(char *)(puVar1 + 5) != '\0') {
      func_0x0c1e4450(puVar2[0x15],puVar1[3],puVar1[4]);
    }
    if (puVar1[7] != 0) {
      func_0x0c1c1158(puVar2[0x18],puVar1[7],7,puVar1[8]);
    }
    if (puVar1[6] != 0) {
      func_0x0c1c1158(puVar2,puVar1[6],7,puVar1[8]);
    }
    func_0x0c1f67f8(puVar2,2);
    *(undefined1 *)((int)puVar2 + 0x71) = *(undefined1 *)((int)puVar1 + 0x29);
  }
  return puVar2;
}


