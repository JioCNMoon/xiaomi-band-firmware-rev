// FUN_0c0cc854 @ 0xc0cc854  (thumb)

void FUN_0c0cc854(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while( true ) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    iVar1 = (*param_2)(puVar2,param_3);
    if (iVar1 == 0) break;
    FUN_0c0cc82a(param_1,puVar2);
  }
  puVar4 = (undefined4 *)*puVar2;
  while (puVar3 = puVar4, puVar2 != puVar3) {
    puVar4 = (undefined4 *)*puVar3;
    iVar1 = (*param_2)(puVar3,param_3);
    if (iVar1 != 0) {
      FUN_0c0cc82a(param_1,puVar3);
    }
  }
  return;
}


