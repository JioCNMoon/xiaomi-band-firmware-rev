// FUN_0c5d7428 @ 0xc5d7428  (thumb)

void FUN_0c5d7428(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar5;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_4;
  
  if (param_2 != 0x2ce0688c) {
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 0x3c) + 0x10);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc5d712d) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c5d745c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    uVar2 = 0x2cc3d0f0;
    goto code_r0x0ca4ef40;
  }
  if ((*(char *)(param_1 + 0x38) == '\0') && (uVar4 = *(uint *)(param_1 + 0x34), (uVar4 & 7) != 0))
  {
    if (-1 < (int)(uVar4 << 0x1e)) {
      iVar1 = ((uVar4 << 0x1d) >> 0x1f) << 1;
      goto LAB_0c5d7378;
    }
    cVar3 = *param_4;
    iVar1 = 1;
    if (cVar3 == '\x02') goto LAB_0c5d73e0;
LAB_0c5d737e:
    if (cVar3 != '\x03') {
      return;
    }
    uVar4 = *(uint *)(param_1 + 0x34);
    *(undefined1 *)(param_1 + 0x38) = 0;
    if ((uVar4 & 7) == 0) goto LAB_0c5d73e6;
    if ((int)(uVar4 << 0x1e) < 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = ((uVar4 << 0x1d) >> 0x1f) << 1;
    }
  }
  else {
    iVar1 = 3;
LAB_0c5d7378:
    cVar3 = *param_4;
    if (cVar3 != '\x02') goto LAB_0c5d737e;
LAB_0c5d73e0:
    *(undefined1 *)(param_1 + 0x38) = 1;
LAB_0c5d73e6:
    iVar5 = 3;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (iVar1 != iVar5) {
      iStack_20 = iVar1;
      iStack_1c = iVar5;
      FUN_0ca4ef40(6,0,0x2cc3d0d8,0x2cc30ab4);
      if ((iVar1 != 3) &&
         (UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 0x3c) + 0x1c),
         UNRECOVERED_JUMPTABLE_00 != (code *)0xc5d7151)) {
        (*UNRECOVERED_JUMPTABLE_00)();
      }
      if (iVar5 != 3) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 0x3c) + 0x14);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc5d7139) {
                    /* WARNING: Could not recover jumptable at 0x0c5d740c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)(*(int **)(param_1 + 0x3c),iVar5);
          return;
        }
      }
    }
    return;
  }
  uVar2 = 0x2cc3d0c0;
code_r0x0ca4ef40:
  uStack_4 = 0x2cc30ab4;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,uVar2,&puStack_24);
  }
  return;
}


