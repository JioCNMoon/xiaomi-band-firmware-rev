// FUN_0c14a024 @ 0xc14a024  (thumb)

undefined4 FUN_0c14a024(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_r5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x2a8);
  if (iVar7 != 0) {
    lv_cache_create(iVar7 + 0xcc);
    FUN_0c126a00(iVar7 + 0xe0);
    FUN_0c126a00(iVar7 + 0x164);
    FUN_0c126a00(iVar7 + 0x1e8);
    piVar6 = *(int **)(iVar7 + 0x268);
    if (piVar6 != (int *)0x0) {
      piVar4 = (int *)*piVar6;
      FUN_0c126a00(piVar6 + 1);
      aod_alarm_cb(piVar6);
      while (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        FUN_0c126a00(piVar4 + 1);
        aod_alarm_cb(piVar4);
        piVar4 = (int *)iVar5;
      }
    }
    uVar1 = lv_cache_create(iVar7);
    return uVar1;
  }
  iVar7 = FUN_0c124180(0x2cb2c538,0x39,0);
  *unaff_r5 = param_4;
  unaff_r5[1] = unaff_r4;
  unaff_r5[2] = unaff_r5;
  puVar2 = (undefined4 *)FUN_0c0e0144(iVar7,0x44);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(iVar7 + 100);
    if (puVar3 == puVar2) {
      *(short *)((int)puVar3 + 0x3a) = (short)*(undefined4 *)(iVar7 + 0x68) - (short)puVar3;
      uVar1 = *(undefined4 *)(*(int *)(iVar7 + 8) + 0x2a8);
      puVar3[0x10] = 0;
      *puVar3 = uVar1;
      return 0;
    }
    FUN_0c124180(0x2cb2c560,0x3e,0,puVar3,param_4);
  }
  return 0xfffffff4;
}


