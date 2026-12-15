// FUN_0c3c22ac @ 0xc3c22ac  (thumb)

void FUN_0c3c22ac(int param_1,undefined4 param_2,int param_3,uint param_4)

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
          puVar1 = (undefined8 *)FUN_0c3c1fdc();
          uVar2 = FUN_0ca9d35c(*(float *)(param_3 + 8) * 100000.0);
          uVar6 = FUN_0caa4a68(uVar2);
          fVar3 = (float)FUN_0ca9d9fc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
          uVar6 = FUN_0ca9d35c(fVar3 / 100000.0);
          *puVar1 = uVar6;
          iVar4 = FUN_0c3a0bd0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x84),
                               puVar1);
          if (iVar4 != 0) break;
          FUN_0c3c2048(3,0x2cc11118,0x2cc111d4,0x11c);
          uVar5 = uVar5 + 1;
          FUN_0c3a067c(puVar1);
          param_3 = param_3 + 0x10;
          if (uVar5 == param_4) {
            return;
          }
        }
        uVar5 = uVar5 + 1;
        FUN_0c3a067c(puVar1);
        param_3 = param_3 + 0x10;
      } while (param_4 != uVar5);
    }
    return;
  }
  FUN_0c3c2048(3,0x2cc1117c,0x2cc111d4,0x113,0x2cc111d4);
  return;
}


