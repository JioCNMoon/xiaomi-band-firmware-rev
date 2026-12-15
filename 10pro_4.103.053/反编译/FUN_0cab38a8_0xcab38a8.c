// FUN_0cab38a8 @ 0xcab38a8  (thumb)

undefined4
FUN_0cab38a8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_3 + 4U & 0xffff;
  puVar1 = (undefined2 *)FUN_0c914ed4(uVar3);
  if (puVar1 == (undefined2 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = 0x200;
    *(char *)(puVar1 + 1) = (char)((uint)param_3 >> 8);
    *(char *)((int)puVar1 + 3) = (char)param_3;
    func_0x0cbbb388(puVar1 + 2,param_2,param_3);
    uVar2 = FUN_0cab36a8(param_1,puVar1,uVar3,param_4,param_5);
    FUN_0c914ef4(puVar1);
  }
  return uVar2;
}


