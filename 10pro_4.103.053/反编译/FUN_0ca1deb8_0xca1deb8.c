// FUN_0ca1deb8 @ 0xca1deb8  (thumb)

undefined4 FUN_0ca1deb8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  if (param_1[1] == 0) {
    return 0xffffffea;
  }
  if (piRam2012e160 == (int *)0x0) {
    param_1[6] = 0;
    param_1[7] = puRam2012e164;
code_r0x0ca1def6:
    puRam2012e164 = param_1 + 6;
    piRam2012e160 = param_1 + 6;
    return 0;
  }
  piVar4 = piRam2012e160;
  if (piRam2012e160 == (int *)0x18) {
    param_1[6] = 0;
    param_1[7] = puRam2012e164;
  }
  else {
    do {
      iVar2 = func_0x0cbbb310(*param_1,piVar4[-6]);
      piVar1 = piRam2012e160;
      if (iVar2 < 0) {
        puVar3 = param_1 + 6;
        if (piRam2012e160 == (int *)0x0) {
          param_1[6] = 0;
          param_1[7] = 0;
          piRam2012e160 = puVar3;
          puRam2012e164 = puVar3;
          return 0;
        }
        if (piRam2012e160 != piVar4) {
          puVar5 = (undefined4 *)piVar4[1];
          param_1[6] = piVar4;
          param_1[7] = puVar5;
          *puVar5 = puVar3;
          piVar4[1] = (int)puVar3;
          return 0;
        }
        param_1[6] = piRam2012e160;
        piRam2012e160 = puVar3;
        param_1[7] = 0;
        piVar4[1] = (int)puVar3;
        return 0;
      }
      piVar4 = (int *)*piVar4;
    } while ((piVar4 != (int *)0x0) && (piVar4 != (int *)0x18));
    param_1[6] = 0;
    param_1[7] = puRam2012e164;
    if (piVar1 == (int *)0x0) goto code_r0x0ca1def6;
  }
  *puRam2012e164 = param_1 + 6;
  puRam2012e164 = param_1 + 6;
  return 0;
}


