// FUN_0c869e50 @ 0xc869e50  (thumb)

void FUN_0c869e50(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*(char *)((int)param_1 + 0x2d) == '\x02') || (*(char *)((int)param_1 + 0x2d) == '\x04')) {
    FUN_0c869d10(param_1);
  }
  FUN_0c869734(param_1);
  iVar2 = norflash_calib_seq_pattern_valid_4();
  if (iVar2 == 2) {
    cVar1 = *(char *)((int)param_1 + 0x2d);
    if (cRam200eae8c == '\0') {
      if ((cVar1 != '\x11') && (cRam2011690c != '\0')) {
        FUN_0c8697f4(param_1[4],(short)param_1[5],*(undefined2 *)((int)param_1 + 0x16));
      }
    }
    else {
      if ((cVar1 == '\b') || (cVar1 == '\x12')) {
        piVar3 = param_1;
        piVar4 = param_1;
        if (cRam201168ac != '\0') {
          do {
            if ((code *)piVar4[0x18] != (code *)0x0) {
              (*(code *)piVar4[0x18])(param_1,uRam201168b0);
              break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        do {
          piVar4 = param_1;
          if ((code *)piVar3[0xf] != (code *)0x0) {
            (*(code *)piVar3[0xf])(param_1,5,0);
            FUN_0c8f0d54(3,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
            goto LAB_0c869f24;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        FUN_0c8f0d54(3,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c869f24:
        do {
          if ((code *)piVar4[0x17] != (code *)0x0) {
            (*(code *)piVar4[0x17])(param_1);
            break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        *(undefined1 *)((int)param_1 + 0x2d) = 0x11;
        if (cRam2011690c != '\0') {
          FUN_0c8697f4(param_1[4],(short)param_1[5],*(undefined2 *)((int)param_1 + 0x16));
        }
      }
      func_0x0c5964b8(param_1[0xe],1);
      iVar2 = (*(byte *)(param_1 + 6) & 3) - 1;
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      FUN_0c8abb98(iVar2);
      FUN_0c8fc83c(((uint)*(byte *)(param_1 + 6) << 0x1c) >> 0x1e);
    }
  }
  piVar3 = param_1;
  if (*(char *)((int)param_1 + 0x2e) == '\a') {
    do {
      if ((code *)piVar3[0xf] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c869eda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)piVar3[0xf])(param_1,9,0);
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}


