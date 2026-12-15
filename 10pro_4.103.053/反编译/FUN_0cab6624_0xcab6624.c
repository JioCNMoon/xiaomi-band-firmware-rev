// FUN_0cab6624 @ 0xcab6624  (thumb)

void FUN_0cab6624(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c914ed4(0x124);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0cbbb510(puVar1,0,0x124);
    puVar1[2] = &UNK_0cab6aa5;
    puVar1[5] = 0xcab6595;
    puVar1[3] = 0xcab6589;
    uVar2 = FUN_0c1e8090();
    puVar1[1] = uVar2;
    FUN_0caab760(puVar1);
    puVar1[0x48] = param_1;
    *puVar1 = 0;
    *param_1 = puVar1;
  }
  return;
}


