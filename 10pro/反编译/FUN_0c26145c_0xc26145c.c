// FUN_0c26145c @ 0xc26145c  (thumb)

undefined4 FUN_0c26145c(byte *param_1,undefined4 *param_2,undefined4 param_3,undefined8 *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  byte *apbStack_24 [2];
  
  puVar3 = (undefined4 *)FUN_0c1245bc();
  *puVar3 = 0;
  *(undefined4 *)param_4 = 0;
  *(undefined4 *)((int)param_4 + 4) = 0;
  bVar1 = *param_1;
  do {
    uVar2 = (uint)bVar1;
    if (uVar2 == 0) {
LAB_0c261490:
      uVar5 = FUN_0c12c240(param_1,apbStack_24,param_3);
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = apbStack_24[0];
      }
      piVar4 = (int *)FUN_0c1245bc();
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
      goto LAB_0c261490;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  } while( true );
}


