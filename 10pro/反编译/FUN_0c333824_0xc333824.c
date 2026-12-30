// FUN_0c333824 @ 0xc333824  (thumb)

undefined4 FUN_0c333824(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uStack_30;
  
  uVar1 = param_3;
  uVar2 = param_4;
  FUN_0c130d20(6,0x2cb62e94,0x2cb62860,param_2,param_3,param_4);
  if ((param_1 != (undefined4 *)0x0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)(param_1[1]);
  }
  FUN_0c130d20(6,0x2cb62d94,0x2cb62860,0xd7,uVar1,uVar2);
  (*pcRam2010584c)(0xd7);
  uVar1 = (*pcRam20105840)();
  FUN_0c130d20(6,0x2cb62db4,0x2cb62860,0xd7,uVar1);
  FUN_0c130d20(6,0x2cb62ddc,0x2cb62860,param_3);
  (*pcRam20105864)(param_3);
  uVar1 = (*pcRam20105860)();
  FUN_0c130d20(6,0x2cb62dfc,0x2cb62860,param_3,uVar1);
  FUN_0c130d20(6,0x2cb62ddc,0x2cb62860,param_4);
  (*pcRam20105864)(param_4);
  uVar1 = (*pcRam20105860)();
  FUN_0c130d20(6,0x2cb62dfc,0x2cb62860,param_4,uVar1);
  FUN_0c130d20(6,0x2cb62ddc,0x2cb62860,0);
  (*pcRam20105864)(0);
  uVar2 = (*pcRam20105860)();
  FUN_0c130d20(6,0x2cb62dfc,0x2cb62860,0,uVar2);
  uVar3 = (*pcRam20105858)();
  if (uVar3 < 0x1000) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62950,uVar2);
    if (param_4 == 0) {
      uStack_30 = 0;
    }
    else {
      uVar2 = 0;
      uStack_30 = 0;
      do {
        while( true ) {
          uVar3 = param_4 - uVar2;
          if (0x3ff < uVar3) {
            uVar3 = 0x400;
          }
          iVar4 = FUN_0c11129c(param_2,0x20105878,uVar3);
          if (iVar4 == 0) break;
          if (param_4 == uVar2) {
            uVar5 = 0;
          }
          else {
            do {
              uVar5 = (*pcRam20105850)(0x20105878,uVar3);
            } while (uVar3 != uVar5);
            uVar2 = uVar2 + uVar3;
          }
          FUN_0c130d20(6,0x2cb62ec0,0x2cb62860,uVar3,uVar5);
          if ((param_1 != (undefined4 *)0x0) && ((code *)param_1[2] != (code *)0x0)) {
            (*(code *)param_1[2])(param_1[3],uVar2,param_4);
          }
          uVar3 = vv_reminder(0x20105878,uVar5);
          uStack_30 = uStack_30 ^ uVar3;
          if (param_4 <= uVar2) goto LAB_0c333992;
        }
        FUN_0c130d20(6,0x2cb62ee4,0x2cb62860,0);
      } while (uVar2 < param_4);
    }
LAB_0c333992:
    uVar3 = (*pcRam20105858)();
    uVar2 = uVar3;
    FUN_0c130d20(6,0x2cb62f10,0x2cb62860,uStack_30,uVar3);
    if (uVar3 != uStack_30) {
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62f50,uVar2);
      return 0;
    }
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62f50,uVar2);
    uVar3 = (*pcRam20105858)();
    if (uVar3 < 0x1000) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62950,uVar2);
      return 1;
    }
  }
  FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62950,uVar2);
  return 0;
}


