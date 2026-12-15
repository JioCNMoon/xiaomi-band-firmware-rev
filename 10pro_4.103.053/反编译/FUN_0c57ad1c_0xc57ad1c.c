// FUN_0c57ad1c @ 0xc57ad1c  (thumb)

void FUN_0c57ad1c(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != (int *)0x0) {
    iVar3 = *param_2;
    if (iVar3 == 0x29) {
      puVar4 = (undefined4 *)param_2[10];
      func_0x0c596e18(puVar4,0,0x4a4);
      uVar2 = FUN_0ca4fa14(0);
      *puVar4 = uVar2;
      uVar1 = FUN_0c5667bc();
      *(undefined1 *)(puVar4 + 1) = uVar1;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_0ca61a5c(1,&uStack_20);
      puVar4[3] = uStack_20;
    }
    else if (iVar3 == 0x2a) {
      iVar3 = param_2[10];
      func_0x0c596e18(iVar3,0,0x2c);
      uVar2 = FUN_0ca4fa14(0);
      *(undefined4 *)(iVar3 + 4) = uVar2;
      uVar1 = FUN_0c5667bc();
      *(undefined1 *)(iVar3 + 8) = uVar1;
    }
    else if (iVar3 == 0x2b) {
      puVar4 = (undefined4 *)param_2[10];
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      uVar2 = FUN_0ca4fa14();
      puVar4[1] = uVar2;
      uVar1 = FUN_0c5667bc();
      *(undefined1 *)(puVar4 + 2) = uVar1;
    }
    param_2[8] = 0;
    param_2[9] = 0;
    return;
  }
  return;
}


