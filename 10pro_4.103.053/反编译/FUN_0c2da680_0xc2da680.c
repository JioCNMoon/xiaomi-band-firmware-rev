// FUN_0c2da680 @ 0xc2da680  (thumb)

undefined4
FUN_0c2da680(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
            undefined1 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)(param_1 + 0x14U) + *(int *)(param_1 + 0x10);
  puVar3 = (undefined4 *)(param_1 + 0x14U);
  do {
    puVar1 = puVar3;
    if (puVar6 <= puVar1) break;
    iVar2 = func_0x0c597140(*(undefined4 *)(*(int *)*puVar1 + 8),param_2);
    puVar3 = puVar1 + 1;
  } while (iVar2 != 0);
  if (puVar6 == puVar1) {
    return 0xb;
  }
  pcVar5 = *(code **)(*(int *)*puVar1 + 0x20);
  if ((pcVar5 != (code *)0x0) &&
     (puVar3 = (undefined4 *)(*pcVar5)((int *)*puVar1,0x2ccc00a8), puVar3 != (undefined4 *)0x0)) {
    if (param_5 == '\0') {
      if ((code *)puVar3[1] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2da708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(code *)puVar3[1])(*puVar1,param_3,param_4);
        return uVar4;
      }
    }
    else if ((code *)*puVar3 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2da6f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)*puVar3)(*puVar1,param_3,param_4,param_6);
      return uVar4;
    }
  }
  return 7;
}


