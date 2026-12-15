// FUN_0c575978 @ 0xc575978  (thumb)

void FUN_0c575978(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != (int *)0x0) {
    iVar3 = *param_2;
    if (iVar3 == 0x1f) {
      puVar4 = (undefined4 *)param_2[10];
      func_0x0c596e18(puVar4,0,0x328);
      uVar2 = FUN_0ca4fa14(0);
      *puVar4 = uVar2;
      uVar1 = FUN_0c5667bc();
      *(undefined1 *)(puVar4 + 1) = uVar1;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0ca61a5c(1,&uStack_28);
      puVar4[3] = uStack_28;
    }
    else if (iVar3 == 0x20) {
      puVar4 = (undefined4 *)param_2[10];
      func_0x0c596e18(puVar4,0,0x114);
      uVar2 = FUN_0ca4fa14(0);
      *puVar4 = uVar2;
      uVar1 = FUN_0c5667bc();
      *(undefined1 *)(puVar4 + 1) = uVar1;
      *(undefined1 *)((int)puVar4 + 5) = uRam201041c8;
    }
    param_2[8] = 0;
    param_2[9] = 0;
    FUN_0ca4ef40(3,0,0x2cc32d74,0x2cc32d6c,0x2cc32d84,iVar3);
    return;
  }
  return;
}


