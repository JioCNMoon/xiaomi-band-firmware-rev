// FUN_0c7c35d4 @ 0xc7c35d4  (thumb)

void FUN_0c7c35d4(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    param_4 = param_4 / 0x18;
    if (param_4 != 0) {
      uVar3 = 0;
      do {
        while( true ) {
          puVar1 = (undefined8 *)lcd_run_cb();
          uVar4 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 8));
          *puVar1 = uVar4;
          iVar2 = FUN_0c7a20a0(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),
                               puVar1);
          if (iVar2 != 0) break;
          FUN_0c7c3440(3,0x2cc8d518,0x2cc915ec,0xa9);
          uVar3 = uVar3 + 1;
          FUN_0c7a1cc4(puVar1);
          param_3 = param_3 + 0x10;
          if (uVar3 == param_4) {
            return;
          }
        }
        uVar3 = uVar3 + 1;
        FUN_0c7a1cc4(puVar1);
        param_3 = param_3 + 0x10;
      } while (param_4 != uVar3);
    }
    return;
  }
  FUN_0c7c3440(3,0x2cc915ac,0x2cc915ec,0xa0,0x2cc915ec);
  return;
}


