// FUN_0c4c5148 @ 0xc4c5148  (thumb)

void FUN_0c4c5148(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uStack_26 = 0;
  uStack_20 = 0;
  uStack_1e = 0;
  uStack_1c = 0;
  uStack_1a = 0;
  puVar4 = param_2 + 2;
  uStack_28 = *param_2;
  uStack_24 = (undefined2)param_1;
  uStack_22 = (undefined2)((uint)param_1 >> 0x10);
  iVar1 = func_0x0c4c8370(puVar4);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)func_0x0c4c9050(puVar4);
    uStack_20 = SUB42(param_2,0);
    uStack_1e = (undefined2)((uint)param_2 >> 0x10);
    do {
      if (puVar2 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)func_0x0c4c8810(puVar4,puVar2);
      if (puVar2[1] != 0) {
        uStack_1c = (undefined2)puVar2[2];
        uStack_1a = (undefined2)((uint)puVar2[2] >> 0x10);
        iVar1 = FUN_0c4ba2a4();
        if (iVar1 != 0) {
          func_0x0c4c7e08(0);
        }
        (*(code *)puVar2[1])(*puVar2,&uStack_28);
        iVar1 = FUN_0c4ba2a4();
        if (iVar1 != 0) {
          func_0x0c4c7e08(1);
        }
      }
      iVar1 = func_0x0c4c8370(puVar4);
      puVar2 = puVar3;
    } while (iVar1 == 0);
  }
  *(undefined1 *)(param_2 + 0x18) = 0;
  return;
}


