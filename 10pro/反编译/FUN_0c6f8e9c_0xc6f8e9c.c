// FUN_0c6f8e9c @ 0xc6f8e9c  (thumb)

void FUN_0c6f8e9c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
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
    FUN_0c6fc090(auStack_a0,param_5);
    puVar1 = (undefined4 *)FUN_0c6f9e94(0x10);
    func_0x0c4c8980(puVar1,0,0x10);
    puVar2 = puVar1;
    puVar3 = param_6;
    do {
      puVar4 = puVar3 + 1;
      *puVar2 = *puVar3;
      puVar2 = puVar2 + 1;
      puVar3 = puVar4;
    } while (puVar4 != param_6 + 4);
    FUN_0c6faeac(param_1,param_2,param_3,param_4,auStack_a0,puVar1,0,0);
    FUN_0c6f9ea0(puVar1);
  }
  return;
}


