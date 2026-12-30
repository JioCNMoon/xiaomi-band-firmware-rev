// FUN_0c7d4c50 @ 0xc7d4c50  (thumb)

undefined4 FUN_0c7d4c50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = FUN_0c130c48(0x2cda697c,param_2,6);
  if (iVar1 == 0) {
    uVar2 = start_spo2_cb(param_1,param_2,&UNK_0c89443d);
  }
  else {
    FUN_0c12a810(0x2cc9574c,param_2);
    iVar1 = iRam2013ce78;
    if (0 < iRam2013ce78) {
      iVar5 = 0;
      puVar4 = puRam2013ce74;
      do {
        uVar2 = *puVar4;
        iVar3 = func_0x0c4c9518(uVar2,param_2);
        iVar5 = iVar5 + 1;
        if (iVar3 == 0) {
          FUN_0c7d4bd8(0x2013ce68,uVar2,puVar4[1],0);
          uVar2 = start_spo2_cb(param_1,param_2,&UNK_0c89443d);
          return uVar2;
        }
        puVar4 = puVar4 + 3;
      } while (iVar1 != iVar5);
    }
    FUN_0c1ce8e8(param_1,0x2cc95780,param_2);
    uVar2 = 0;
  }
  return uVar2;
}


