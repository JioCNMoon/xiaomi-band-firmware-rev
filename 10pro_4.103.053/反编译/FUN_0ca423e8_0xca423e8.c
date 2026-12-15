// FUN_0ca423e8 @ 0xca423e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca423e8(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  if (param_1 != (uint *)0x0) {
    uVar3 = param_1[3];
    uVar2 = *param_1 ^ *param_1 << 0xb;
    uVar1 = param_1[2];
    param_1[2] = uVar3;
    param_1[3] = uVar3 ^ uVar3 >> 0x13 ^ uVar2 ^ uVar2 >> 8;
    *param_1 = param_1[1];
    param_1[1] = uVar1;
    return;
  }
  uVar6 = FUN_0ca3dfe4(0x2ccfc954,0x43);
  uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20) + 0xc,(int)uVar6);
  puVar4 = _FUN_0ca42438;
  do {
    puVar5 = puVar4;
    if (&UNK_0cbbb644 <= puVar4) {
      return;
    }
    while( true ) {
      puVar4 = puVar5 + 1;
      if ((code *)*puVar5 == (code *)0x0) break;
      uVar6 = (*(code *)*puVar5)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      puVar5 = puVar4;
      if (&UNK_0cbbb643 < puVar4) {
        return;
      }
    }
  } while( true );
}


