// FUN_0c77b658 @ 0xc77b658  (thumb)

void FUN_0c77b658(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  
  puVar3 = (undefined1 *)param_3[1];
  puVar4 = *(undefined2 **)(puVar3 + 4);
  if (((param_1 == 0) || (iVar1 = FUN_0c77bc18(*param_3), iVar1 == 0)) ||
     (iVar2 = FUN_0c77cb78(iVar1 + 0x1c,*puVar3,puVar3[1]), iVar2 == 0)) {
    if (puVar4 != (undefined2 *)0x0) {
      FUN_0c763ecc(puVar4);
      status_init(puVar3);
      status_init(param_3);
      return;
    }
  }
  else {
    *puVar4 = *(undefined2 *)(iVar2 + 2);
    FUN_0c77de0c(iVar1,puVar4,puVar3[2]);
  }
  status_init(puVar3);
  status_init(param_3);
  return;
}


