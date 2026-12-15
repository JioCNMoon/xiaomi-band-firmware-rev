// FUN_0cb93504 @ 0xcb93504  (thumb)

void FUN_0cb93504(uint param_1,undefined2 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  
  for (iVar2 = *(int *)*puRam2014fa64; (iVar2 != 0 && (*(ushort *)(iVar2 + 0x28) != param_1));
      iVar2 = *(int *)(iVar2 + -4)) {
  }
  puVar1 = (undefined2 *)FUN_0cb5fdb4(param_3 + 7);
  *puVar1 = param_2;
  puVar1[2] = (short)param_4;
  FUN_0cb5fdd0(iVar2,puVar1);
  if (param_3 != 0) {
    puVar1[1] = (short)param_3;
    (*(code *)0x2766a1)((int)puVar1 + 7,param_5,param_3,param_4);
    return;
  }
  return;
}


