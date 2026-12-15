// FUN_0cab4fb4 @ 0xcab4fb4  (thumb)

void FUN_0cab4fb4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_22;
  undefined1 auStack_20 [16];
  
  puVar1 = (undefined4 *)FUN_0c914ed4(0x148);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0cbbb510(puVar1,0,0x148);
    puVar1[2] = &UNK_0cab5a9d;
    puVar1[5] = 0xcab4d79;
    puVar1[3] = 0xcab4d6d;
    uVar2 = FUN_0c1e8090();
    puVar1[1] = uVar2;
    FUN_0caab760(puVar1);
    puVar1[0x51] = param_1;
    *puVar1 = 0;
    *param_1 = puVar1;
    uStack_22 = 0x10;
    iVar3 = FUN_0c1e7640(0x2cbcffa8,auStack_20,&uStack_22);
    if (iVar3 != 0) {
      FUN_0caab728(param_1,0);
      return;
    }
    FUN_0caab728(param_1,1);
  }
  return;
}


