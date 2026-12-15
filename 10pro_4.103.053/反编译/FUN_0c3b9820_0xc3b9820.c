// FUN_0c3b9820 @ 0xc3b9820  (thumb)

undefined4 * FUN_0c3b9820(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [8];
  
  FUN_0c3a0218();
  iVar1 = FUN_0ca4ebcc(param_3,0x2cd03408,auStack_2c);
  while (iVar1 != 0) {
    puVar2 = (undefined1 *)FUN_0ca4edf8(iVar1,0x3a);
    if (puVar2 != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)func_0x0c5975d8(iVar1);
      if (puVar2 + (1 - iVar1) < puVar3) {
        puVar3 = puVar2 + 2;
        puVar2[1] = 0;
      }
      else {
        puVar3 = puVar2 + 1;
      }
      *puVar2 = 0;
      iVar4 = func_0x0c5975d8(puVar3);
      if (puVar3[iVar4 + -1] == '\r') {
        iVar4 = func_0x0c5975d8(puVar3);
        puVar3[iVar4 + -1] = 0;
      }
      FUN_0c3a0150(auStack_38,param_2,puVar3);
      FUN_0c3a0240(param_2,extraout_r1,*param_1,param_1[1],iVar1);
    }
    iVar1 = FUN_0ca4ebcc(0,0x2cd03408,auStack_2c);
  }
  return param_1;
}


