// FUN_0c3289a8 @ 0xc3289a8  (thumb)

void FUN_0c3289a8(int param_1,int *param_2,undefined2 *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  undefined2 *puVar5;
  
  bVar1 = *(byte *)(param_2 + 2);
  if ((bVar1 & 2) == 0) {
    return;
  }
  if (*(char *)((int)param_2 + 9) != '\b') {
    if (*(char *)((int)param_2 + 9) == '\x10') {
      iVar3 = *param_2;
      if (bVar1 == 2) {
        if (iVar3 != 0) {
          iVar4 = 0;
          puVar5 = param_3 + 2;
          do {
            uVar2 = *param_3;
            iVar4 = iVar4 + 1;
            *param_3 = *puVar5;
            *puVar5 = uVar2;
            param_3 = param_3 + 3;
            puVar5 = puVar5 + 3;
          } while (iVar3 != iVar4);
          return;
        }
      }
      else if ((bVar1 == 6) && (iVar3 != 0)) {
        iVar4 = 0;
        puVar5 = param_3 + 2;
        do {
          uVar2 = *param_3;
          iVar4 = iVar4 + 1;
          *param_3 = *puVar5;
          *puVar5 = uVar2;
          param_3 = param_3 + 4;
          puVar5 = puVar5 + 4;
        } while (iVar3 != iVar4);
        return;
      }
    }
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x314);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)0xc3284f5;
    *(undefined4 *)(param_1 + 0x314) = 0xc3284f5;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3289da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_2);
  return;
}


