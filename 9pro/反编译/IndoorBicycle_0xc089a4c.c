// IndoorBicycle @ 0xc089a4c  (thumb)

undefined4
IndoorBicycle(undefined1 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 auStack_58 [56];
  undefined4 uStack_20;
  
  puVar3 = auStack_58;
  uStack_20 = param_4;
  while( true ) {
    if (param_1 == (undefined1 *)0x0) {
      if (param_2 == (undefined1 *)0x0) {
        *(undefined4 *)(puVar3 + 0x34) = 0;
        *(undefined4 *)(puVar3 + 0x38) = 0;
      }
      else {
        *(undefined1 **)(puVar3 + 0x38) = param_2;
        *(undefined1 **)(param_2 + 0x34) = puVar3;
      }
      return uStack_20;
    }
    if (param_2 == (undefined1 *)0x0) break;
    bVar1 = *(uint *)(param_2 + 0xc) < *(uint *)(param_1 + 0xc);
    bVar2 = *(uint *)(param_1 + 0xc) - *(uint *)(param_2 + 0xc) <
            (uint)(*(uint *)(param_2 + 8) <= *(uint *)(param_1 + 8));
    if (!bVar1 && !bVar2) {
      *(undefined1 **)(puVar3 + 0x38) = param_1;
    }
    if (bVar1 || bVar2) {
      *(undefined1 **)(puVar3 + 0x38) = param_2;
    }
    if (!bVar1 && !bVar2) {
      *(undefined1 **)(param_1 + 0x34) = puVar3;
    }
    if (bVar1 || bVar2) {
      *(undefined1 **)(param_2 + 0x34) = puVar3;
      param_2 = *(undefined1 **)(param_2 + 0x38);
      puVar3 = param_2;
    }
    else {
      param_1 = *(undefined1 **)(param_1 + 0x38);
      puVar3 = param_1;
    }
  }
  *(undefined1 **)(puVar3 + 0x38) = param_1;
  *(undefined1 **)(param_1 + 0x34) = puVar3;
  return uStack_20;
}


