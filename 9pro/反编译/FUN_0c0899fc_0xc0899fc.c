// FUN_0c0899fc @ 0xc0899fc  (thumb)

undefined4
FUN_0c0899fc(undefined1 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 auStack_58 [40];
  undefined4 uStack_30;
  
  puVar3 = auStack_58;
  uStack_30 = param_4;
  while( true ) {
    if (param_1 == (undefined1 *)0x0) {
      if (param_2 == (undefined1 *)0x0) {
        *(undefined4 *)(puVar3 + 0x24) = 0;
        *(undefined4 *)(puVar3 + 0x28) = 0;
      }
      else {
        *(undefined1 **)(puVar3 + 0x28) = param_2;
        *(undefined1 **)(param_2 + 0x24) = puVar3;
      }
      return uStack_30;
    }
    if (param_2 == (undefined1 *)0x0) break;
    bVar1 = *(uint *)(param_2 + 0xc) < *(uint *)(param_1 + 0xc);
    bVar2 = *(uint *)(param_1 + 0xc) - *(uint *)(param_2 + 0xc) <
            (uint)(*(uint *)(param_2 + 8) <= *(uint *)(param_1 + 8));
    if (!bVar1 && !bVar2) {
      *(undefined1 **)(puVar3 + 0x28) = param_1;
    }
    if (bVar1 || bVar2) {
      *(undefined1 **)(puVar3 + 0x28) = param_2;
    }
    if (!bVar1 && !bVar2) {
      *(undefined1 **)(param_1 + 0x24) = puVar3;
    }
    if (bVar1 || bVar2) {
      *(undefined1 **)(param_2 + 0x24) = puVar3;
      param_2 = *(undefined1 **)(param_2 + 0x28);
      puVar3 = param_2;
    }
    else {
      param_1 = *(undefined1 **)(param_1 + 0x28);
      puVar3 = param_1;
    }
  }
  *(undefined1 **)(puVar3 + 0x28) = param_1;
  *(undefined1 **)(param_1 + 0x24) = puVar3;
  return uStack_30;
}


