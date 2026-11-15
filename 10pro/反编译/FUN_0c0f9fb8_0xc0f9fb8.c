// FUN_0c0f9fb8 @ 0xc0f9fb8  (FUN_0c3a2658)

undefined4 FUN_0c0f9fb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c13903c(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(undefined1 *)(puVar1 + 2) = 0;
    func_0x0c0fa01c();
    uVar2 = func_0x0c0f9f30(*(undefined4 *)(iRam200eefa4 + 8),puVar1,param_3,iRam200eefa4,param_4);
    func_0x0c0fa03c();
    func_0x0c138ff8(puVar1);
  }
  return uVar2;
}


