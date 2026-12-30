// FUN_0c90f244 @ 0xc90f244  (thumb)

undefined4 FUN_0c90f244(int param_1,uint param_2,undefined4 *param_3)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [2];
  undefined4 uStack_1c;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x2e4) + 0xc))();
  if ((iVar2 != 0) || (*(char *)*param_3 == '\0')) {
    if (param_2 != 0x25) {
      if (uRam2013d620 != 0) {
        uVar4 = uRam2013d620 - 1;
        if ((uRam2013d620 & uVar4) == 0) {
          uVar6 = param_2 & uVar4;
        }
        else {
          uVar6 = param_2;
          if (uRam2013d620 <= param_2) {
            uVar6 = param_2 - uRam2013d620 * (param_2 / uRam2013d620);
          }
        }
        piVar5 = *(int **)(iRam2013d61c + uVar6 * 4);
        if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
          if ((uRam2013d620 & uVar4) == 0) {
            do {
              if (param_2 == piVar5[1]) {
                if (piVar5[2] == param_2) goto LAB_0c90f2ce;
              }
              else if ((uVar4 & piVar5[1]) != uVar6) break;
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
          else {
            do {
              uVar4 = piVar5[1];
              if (param_2 == uVar4) {
                if (piVar5[2] == param_2) {
LAB_0c90f2ce:
                  (*(code *)piVar5[4])(param_1,param_3);
                  return 0;
                }
              }
              else {
                if (uRam2013d620 <= uVar4) {
                  uVar4 = uVar4 - uRam2013d620 * (uVar4 / uRam2013d620);
                }
                if (uVar6 != uVar4) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        }
      }
      uVar3 = FUN_0c8c83e8(param_1,param_2,param_3);
      return uVar3;
    }
    auStack_24[0] = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x2c4),0,0x58);
    uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,(char)(auStack_24[0] >> 0x10)),
                         (short)auStack_24[0]);
    uVar1 = FUN_0c9718a4(uStack_2c);
    auStack_24[0] = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x2c4),0,0x59);
    uStack_28 = CONCAT13((char)auStack_24[0],uVar1);
    FUN_0c971258(auStack_24,uStack_28);
    uVar3 = FUN_0c8da194(param_1,auStack_24);
    *param_3 = uVar3;
    if ((int)(auStack_24[0] << 0x1f) < 0) {
      FUN_0c688864(uStack_1c,auStack_24[0] & 0xfffffffe);
    }
  }
  return 0;
}


