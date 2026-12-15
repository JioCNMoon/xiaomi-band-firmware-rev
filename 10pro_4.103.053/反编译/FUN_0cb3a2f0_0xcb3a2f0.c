// FUN_0cb3a2f0 @ 0xcb3a2f0  (thumb)

void FUN_0cb3a2f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_a0 [132];
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else {
    FUN_0cb3d4e4(auStack_a0,param_5);
    puVar1 = (undefined4 *)FUN_0cb3b2e8(0x10);
    func_0x0cbbb510(puVar1,0,0x10);
    puVar2 = puVar1;
    puVar3 = param_6;
    do {
      puVar4 = puVar3 + 1;
      *puVar2 = *puVar3;
      puVar2 = puVar2 + 1;
      puVar3 = puVar4;
    } while (puVar4 != param_6 + 4);
    FUN_0cb3c300(param_1,param_2,param_3,param_4,auStack_a0,puVar1,0,0);
    FUN_0cb3b2f4(puVar1);
  }
  return;
}


