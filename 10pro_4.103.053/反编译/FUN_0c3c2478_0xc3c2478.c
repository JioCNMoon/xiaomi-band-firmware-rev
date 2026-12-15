// FUN_0c3c2478 @ 0xc3c2478  (thumb)

void FUN_0c3c2478(int param_1,undefined4 param_2,int param_3,uint param_4)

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
          puVar1 = (undefined8 *)FUN_0c3c1f64();
          uVar2 = FUN_0ca9d35c(*(undefined4 *)(param_3 + 8));
          uVar5 = FUN_0caa4a68(uVar2);
          FUN_0ca9d9fc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
          uVar5 = FUN_0ca9d35c();
          *puVar1 = uVar5;
          iVar3 = FUN_0c3a0bd0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x84),
                               puVar1);
          if (iVar3 != 0) break;
          FUN_0c3c2048(3,0x2cc11118,0x2cc11204,0x13e);
          uVar4 = uVar4 + 1;
          FUN_0c3a067c(puVar1);
          param_3 = param_3 + 0x10;
          if (uVar4 == param_4) {
            return;
          }
        }
        uVar4 = uVar4 + 1;
        FUN_0c3a067c(puVar1);
        param_3 = param_3 + 0x10;
      } while (param_4 != uVar4);
    }
    return;
  }
  FUN_0c3c2048(3,0x2cc1117c,0x2cc11204,0x135,0x2cc11204);
  return;
}


