// FUN_0caac514 @ 0xcaac514  (thumb)

void FUN_0caac514(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c914ed4(0xa0);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0cbbb510(puVar1,0,0xa0);
    puVar1[2] = 0xcaabae1;
    puVar1[5] = 0xcaaba95;
    puVar1[3] = 0xcaaba89;
    uVar2 = FUN_0c1e8090();
    puVar1[1] = uVar2;
    FUN_0caab760(puVar1);
    puVar1[0x27] = param_1;
    *puVar1 = 0;
    *(undefined4 **)(param_1 + 4) = puVar1;
  }
  return;
}


