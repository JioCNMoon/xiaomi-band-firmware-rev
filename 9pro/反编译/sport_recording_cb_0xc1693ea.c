// sport_recording_cb @ 0xc1693ea  (thumb)

undefined8
sport_recording_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar2 = *param_6;
  uVar3 = param_6[1];
  uVar4 = FUN_0c152312();
  if ((int)uVar4 == 0) {
LAB_0c169418:
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c17d730(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar3,param_3,param_4);
    if (iVar1 < 0) {
      uVar2 = 0;
      uVar3 = 6;
      goto LAB_0c169422;
    }
    if (iVar1 == 0) goto LAB_0c169418;
    uVar2 = 1;
  }
  uVar3 = 1;
LAB_0c169422:
  return CONCAT44(uVar3,uVar2);
}


