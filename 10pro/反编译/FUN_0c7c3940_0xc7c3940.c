// FUN_0c7c3940 @ 0xc7c3940  (thumb)

void FUN_0c7c3940(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    param_4 = param_4 >> 4;
    if (param_4 != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          puVar1 = (undefined8 *)pro_vibrator_custom_timer_stop();
          uVar2 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 8));
          uVar5 = FUN_0c685550(uVar2);
          FUN_0c67e49c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
          uVar5 = FUN_0c67ddfc();
          *puVar1 = uVar5;
          iVar3 = FUN_0c7a20a0(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),
                               puVar1);
          if (iVar3 != 0) break;
          FUN_0c7c3440(3,0x2cc8d518,0x2cc9164c,0xf7);
          uVar4 = uVar4 + 1;
          FUN_0c7a1cc4(puVar1);
          param_3 = param_3 + 0x10;
          if (uVar4 == param_4) {
            return;
          }
        }
        uVar4 = uVar4 + 1;
        FUN_0c7a1cc4(puVar1);
        param_3 = param_3 + 0x10;
      } while (param_4 != uVar4);
    }
    return;
  }
  FUN_0c7c3440(3,0x2cc915ac,0x2cc9164c,0xee,0x2cc9164c);
  return;
}


