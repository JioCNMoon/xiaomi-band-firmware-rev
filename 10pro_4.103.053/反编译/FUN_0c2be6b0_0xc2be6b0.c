// FUN_0c2be6b0 @ 0xc2be6b0  (thumb)

undefined4 FUN_0c2be6b0(byte *param_1,undefined4 *param_2,undefined4 param_3,undefined8 *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  byte *apbStack_24 [2];
  
  puVar3 = (undefined4 *)FUN_0ca40254();
  *puVar3 = 0;
  *(undefined4 *)param_4 = 0;
  *(undefined4 *)((int)param_4 + 4) = 0;
  bVar1 = *param_1;
  do {
    uVar2 = (uint)bVar1;
    if (uVar2 == 0) {
LAB_0c2be6e4:
      uVar5 = FUN_0ca48584(param_1,apbStack_24,param_3);
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = apbStack_24[0];
      }
      piVar4 = (int *)FUN_0ca40254();
      if (*piVar4 != 0x22) {
        if (apbStack_24[0] == param_1) {
          return 2;
        }
        *param_4 = uVar5;
        return 0;
      }
      return 1;
    }
    if ((uVar2 != 0x20) && (uVar2 != 9)) {
      if ((uVar2 == 0x2d) || (uVar2 - 10 < 4)) {
        if (param_2 == (undefined4 *)0x0) {
          return 2;
        }
        *param_2 = param_1;
        return 2;
      }
      goto LAB_0c2be6e4;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  } while( true );
}


