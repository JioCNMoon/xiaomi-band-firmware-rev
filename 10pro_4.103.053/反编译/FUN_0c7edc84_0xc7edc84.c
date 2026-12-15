// FUN_0c7edc84 @ 0xc7edc84  (thumb)

void FUN_0c7edc84(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cca5520,0x2cc966e4,0x2cde7c5c);
  puVar2 = puRam20112314;
  if (puRam20112314 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c596660(0x10);
    puRam20112314 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc966e4,0x2cde7c5c);
      return;
    }
    uVar3 = func_0x0c596660(0xc);
    puVar2[2] = uVar3;
    puVar1 = puRam20112314;
    if (puRam20112314[2] == 0) {
      FUN_0ca4ef40(3,0,0x2cca4d7c,0x2cc966e4,0x2cde7c5c);
      if (puRam20112314 != (undefined4 *)0x0) {
        func_0x0c596b38();
      }
      puRam20112314 = (undefined4 *)0x0;
      return;
    }
    uVar3 = FUN_0c7a5a3c(puRam20112314[1],0);
    puVar2 = puRam20112314;
    puVar1[1] = uVar3;
    if (puVar2[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc966e4,0x2cde7c5c);
      if (puRam20112314[2] != 0) {
        func_0x0c596b38();
      }
      puVar2 = puRam20112314;
      puRam20112314[2] = 0;
      func_0x0c596b38(puVar2);
      puRam20112314 = (undefined4 *)0x0;
      return;
    }
  }
  *puVar2 = param_2;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined4 *)puVar2[2] = param_3;
  uStack_34 = 0;
  if (*(uint *)puVar2[2] < 0x200) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_38 = 0;
    (**(code **)(puVar2[1] + 0xa8))(puVar2[1],&uStack_34,&uStack_38);
    puVar2 = puRam20112314;
    *(undefined4 *)(puRam20112314[2] + 4) = uStack_38;
    iVar5 = puVar2[2];
    iVar4 = *(int *)(iVar5 + 4);
  }
  else {
    (**(code **)(puVar2[1] + 0x168))(puVar2[1],&uStack_34);
    puVar2 = puRam20112314;
    *(undefined4 *)(puRam20112314[2] + 4) = uStack_34;
    iVar5 = puVar2[2];
    iVar4 = *(int *)(iVar5 + 4);
  }
  if (iVar4 != 0) {
    *(int *)(param_1 + 0x44) = iVar5;
    FUN_0c7edb80(param_2);
    if (*(int *)puRam20112314[2] != 0x1c) {
      (**(code **)(puRam20112314[1] + 0x34))(puRam20112314[1],0xc7ed3a1,param_2,0x200e7868);
    }
    *(undefined1 *)(puRam20112314 + 3) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca553c,0x2cc966e4,0x2cde7c5c);
  return;
}


