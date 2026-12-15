// FUN_0cab3a94 @ 0xcab3a94  (thumb)

undefined4
FUN_0cab3a94(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            short param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined1 *)FUN_0c914ed4(param_5 + 5);
  if (puVar1 == (undefined1 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = 0;
    puVar1[3] = (char)((ushort)param_5 >> 8);
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[4] = (char)param_5;
    func_0x0cbbb388(puVar1 + 5,param_4,param_5);
    uVar2 = FUN_0cab36a8(param_1,puVar1,param_5 + 5,param_6,param_7);
    FUN_0c914ef4(puVar1);
  }
  return uVar2;
}


