// FUN_0c375fac @ 0xc375fac  (thumb)

byte FUN_0c375fac(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  byte bVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_40 [28];
  
  uVar5 = CONCAT44(param_2,param_1);
  if (param_1[8] == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c741e0d,400,0x2c741e66,0x2c741e13,0x2c5e8ede,0x2c73f5ae);
    uVar5 = FUN_0c064b8a(0x2c73f6c9,400,0);
  }
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar5 = sport_set_algo_stop_args
                    (uVar2,uVar2,*(undefined4 *)((int)uVar5 + 0x58),
                     *(undefined4 *)((int)uVar5 + 0x5c),0,3,0,0);
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar6 = FUN_0c425ab2(param_2,uVar1,(int)uVar5,uVar1);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  bVar3 = *(byte *)(param_1 + 7) & 1;
  if (((*(byte *)(param_1 + 7) & 1) != 0) || ((uint)*(byte *)(param_1 + 0x18) != (uint)uVar6)) {
    *(char *)(param_1 + 0x18) = (char)uVar6;
    (**(code **)(*param_1 + 0x10))(param_1);
    FUN_0c36dcec(param_1);
    bVar3 = *(byte *)(param_1 + 0x18);
    if (bVar3 == 0) {
      bVar3 = 1;
      uVar2 = extraout_r1;
    }
    else {
      pcVar4 = *(code **)(*param_1 + 0x3c);
      lvx_tileview_update_indicator(auStack_40,param_3);
      (*pcVar4)(param_1,param_2,auStack_40);
      setAttrIndex(auStack_40);
      uVar2 = extraout_r1_00;
    }
  }
  FUN_0c35baf8(param_2,uVar2,(int)uVar5,uVar1);
  if (bVar3 == 0) {
    bVar3 = *(byte *)(param_1 + 7) & 1;
  }
  return bVar3;
}


