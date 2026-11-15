// battery_setting @ 0xc14b16c  (thumb)

void battery_setting(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = func_0x0c152346(param_3,param_4,0xf);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar1 != 0) {
    iVar4 = 0;
    while (iVar4 < (int)(uint)*(byte *)(iVar1 + 5)) {
      puVar3 = (undefined4 *)(iVar1 + (iVar4 + 1) * 8);
      FUN_0c14b15c(param_1,uVar2,*puVar3,puVar3[1],param_5);
      uVar2 = extraout_r1;
      iVar4 = iVar4 + 1;
    }
  }
  return;
}


