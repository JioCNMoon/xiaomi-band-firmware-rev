// FUN_0c315518 @ 0xc315518  (thumb)

void FUN_0c315518(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c31058c(param_1,*param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined2 *)FUN_0c071170(4);
    *puVar2 = *param_2;
    *(undefined1 *)(puVar2 + 1) = 0x3b;
    uVar3 = 0x5ba2e021;
  }
  else {
    puVar2 = (undefined2 *)FUN_0c071170(0xe);
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    puVar2[3] = param_2[3];
    puVar2[4] = param_2[4];
    puVar2[5] = 10;
    puVar2[6] = 10;
    uVar3 = 0x5b8be020;
  }
  uVar3 = FUN_0c310e10(puVar2,iVar1,uVar3);
  FUN_0c312aa4(param_1,uVar3);
  return;
}


