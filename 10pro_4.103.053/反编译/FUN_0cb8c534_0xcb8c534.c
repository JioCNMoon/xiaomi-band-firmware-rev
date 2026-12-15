// FUN_0cb8c534 @ 0xcb8c534  (thumb)

undefined4 FUN_0cb8c534(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x106;
  }
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0x24);
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    param_2 = puVar1;
  }
  puVar1[6] = param_2;
  puVar1[4] = *param_1;
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 1);
  puVar1[7] = puVar1 + 4;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb89f39,&UNK_0cb60d7d,puVar1,1);
    return 0;
  }
  FUN_0cbb5f4c(puVar1,puVar1,0,puVar1);
  return 0x101;
}


