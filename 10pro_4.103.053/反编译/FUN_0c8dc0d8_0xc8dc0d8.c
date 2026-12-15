// FUN_0c8dc0d8 @ 0xc8dc0d8  (thumb)

undefined4 FUN_0c8dc0d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar1 = puRam201181dc;
  puVar2 = (undefined4 *)ps_record_2(1,0xc,param_3,param_4,param_4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0ca499d8(8,0x20);
    puVar2[2] = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar1;
      puVar3[2] = param_1;
      puVar3[3] = param_1;
      puVar3[5] = param_3;
      puVar3[6] = param_4;
      puVar3[4] = param_2;
      *puVar3 = 0xc8dbbcd;
      puVar3[7] = 4;
      FUN_0ca4584c(puVar1 + 3);
      uVar5 = puVar1[2];
      *puVar2 = puVar1 + 1;
      puVar2[1] = uVar5;
      *(undefined4 **)puVar1[2] = puVar2;
      puVar1[2] = puVar2;
      FUN_0ca458a8(puVar1 + 3);
      iVar4 = FUN_0c27ea2c(*puVar1);
      if (-1 < iVar4) {
        return 0;
      }
      if (puVar2[2] != 0) {
        FUN_0ca57f88();
      }
    }
    FUN_0ca57f88(puVar2);
  }
  return 0xffffffff;
}


