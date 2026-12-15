// FUN_0cb8bd88 @ 0xcb8bd88  (thumb)

undefined4 FUN_0cb8bd88(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0cbb5f3c(0xc);
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
  }
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,&UNK_0cb86719,&UNK_0cb60d7d,puVar1,1);
    return 0;
  }
  FUN_0cbb5f4c(puVar1,puVar1,0,puVar1);
  return 0x101;
}


