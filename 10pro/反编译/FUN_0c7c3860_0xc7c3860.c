// FUN_0c7c3860 @ 0xc7c3860  (thumb)

void FUN_0c7c3860(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    param_4 = param_4 >> 4;
    if (param_4 != 0) {
      uVar5 = 0;
      do {
        while( true ) {
          puVar1 = (undefined8 *)nfc_nfcid_open_tai_callback();
          uVar2 = FUN_0c67ddfc(*(float *)(param_3 + 8) * 10.0);
          uVar6 = FUN_0c685550(uVar2);
          fVar3 = (float)FUN_0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
          uVar6 = FUN_0c67ddfc(fVar3 / 10.0);
          *puVar1 = uVar6;
          iVar4 = FUN_0c7a20a0(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),
                               puVar1);
          if (iVar4 != 0) break;
          FUN_0c7c3440(3,0x2cc8d518,0x2cc91634,0xe6);
          uVar5 = uVar5 + 1;
          FUN_0c7a1cc4(puVar1);
          param_3 = param_3 + 0x10;
          if (uVar5 == param_4) {
            return;
          }
        }
        uVar5 = uVar5 + 1;
        FUN_0c7a1cc4(puVar1);
        param_3 = param_3 + 0x10;
      } while (param_4 != uVar5);
    }
    return;
  }
  FUN_0c7c3440(3,0x2cc915ac,0x2cc91634,0xdd,0x2cc91634);
  return;
}


