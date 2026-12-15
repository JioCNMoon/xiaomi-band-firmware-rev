// FUN_0cabb4dc @ 0xcabb4dc  (thumb)

void FUN_0cabb4dc(int param_1,undefined4 param_2,undefined2 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined2 uStack_3a;
  undefined1 auStack_38 [32];
  
  if ((int)((param_4 >> (*(ushort *)(param_1 + 0x10) & 0xf)) << 0x1f) < 0) {
    puVar3 = *(undefined1 **)(param_1 + 0x274);
    uStack_3a = param_3;
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)FUN_0c914ed4(0x54);
      if (puVar3 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 **)(param_1 + 0x274) = puVar3;
    }
    func_0x0cbbb510(puVar3,0,0x54);
    *(int *)(puVar3 + 0x50) = param_1;
    FUN_0ca46938(auStack_38,0x20,0x2cbe8de4,0x2cd075ac);
    iVar2 = FUN_0c1e7640(auStack_38,puVar3,&uStack_3a);
    puVar4 = puVar3;
    if (iVar2 != 0) {
      bVar1 = false;
      uVar5 = 2;
      goto LAB_0cabb55c;
    }
    *puVar3 = 2;
    while( true ) {
      FUN_0ca46938(auStack_38,0x20,0x2cbe8de4,0x2cd075c8);
      iVar2 = FUN_0c1e7640(auStack_38,puVar4 + 0x18,&uStack_3a);
      uVar5 = 3;
      bVar1 = true;
      puVar4 = puVar4 + 0x18;
      if (iVar2 == 0) break;
LAB_0cabb55c:
      func_0x0cbbb510(puVar4,0,0x18);
      *puVar4 = uVar5;
      if (bVar1) {
        return;
      }
    }
    puVar3[0x18] = 3;
  }
  return;
}


