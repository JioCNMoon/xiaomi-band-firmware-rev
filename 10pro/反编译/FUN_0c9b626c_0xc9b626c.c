// FUN_0c9b626c @ 0xc9b626c  (thumb)

int FUN_0c9b626c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  puVar1 = (undefined4 *)func_0x0ca00c98(0x200eb7d4);
  func_0x0ca00c08(auStack_38,0,0x20);
  auStack_38[0] = 3;
  uStack_34 = 2;
  uStack_2c = param_1;
  puVar2 = (undefined4 *)func_0x0ca00d88(0x200eb7d4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    if ((((int)((uint)*(byte *)((int)puVar2 + 0x1d) << 0x1f) < 0) || (puVar1 == puVar2)) &&
       (iVar3 = (*(code *)puVar2[4])(*puVar2,auStack_38), iVar3 != 0)) break;
    puVar2 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar2);
  }
  return iVar3;
}


