// FUN_0c1607cc @ 0xc1607cc  (thumb)

undefined4 * FUN_0c1607cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = param_1;
  puVar1 = (undefined4 *)FUN_0c1607a0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    uVar5 = 0x92;
    uVar4 = 0x2cccb964;
  }
  else {
    iVar2 = FUN_0c1607a0(param_1);
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c16425c(puVar1 + 2,param_1,iVar2);
      if (iVar2 == 0) {
        *puVar1 = param_1;
        uVar3 = FUN_0c1607a0(0x10);
        cache_add_internal_no_lock();
        puVar1[7] = uVar3;
        return puVar1;
      }
      FUN_0c130d20(1,0x2cccb9b0,0x2ccd3c65,0x9b,iVar2,param_2,param_3);
      goto LAB_0c1607e6;
    }
    uVar5 = 0x97;
    uVar4 = 0x2cccb986;
  }
  FUN_0c130d20(1,uVar4,0x2ccd3c65,uVar5,uVar3,param_2,param_3);
LAB_0c1607e6:
  aod_alarm_cb(puVar1[1]);
  aod_alarm_cb(puVar1);
  return (undefined4 *)0x0;
}


