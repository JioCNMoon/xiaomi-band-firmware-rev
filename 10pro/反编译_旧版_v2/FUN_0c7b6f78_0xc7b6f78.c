// FUN_0c7b6f78 @ 0xc7b6f78  (FUN_0c3a2658)

void FUN_0c7b6f78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  func_0x0c7b6004(1,0x2cc8de94,0x2cc8de74,0x32e,param_4);
  enable_charger_hiz(param_2);
  uVar1 = get_adapter_type_by_charger();
  puVar2 = (undefined4 *)func_0x0c689664(0x48);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[3] = uVar1;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0xffffffff;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[7] = puVar2 + 8;
    puVar2[2] = 0;
    puVar2[4] = 0;
    *(undefined2 *)(puVar2 + 5) = 0;
    iVar3 = func_0x0c13903c(0x14);
    puVar2[6] = iVar3;
    *(undefined4 **)(iVar3 + 0x10) = puVar2;
  }
  func_0x0c7a1e68(param_2,puVar2);
  return;
}


