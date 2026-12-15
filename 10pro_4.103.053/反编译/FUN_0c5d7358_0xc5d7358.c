// FUN_0c5d7358 @ 0xc5d7358  (thumb)

void FUN_0c5d7358(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int iVar4;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_4;
  
  if ((*(char *)(param_1 + 0x38) == '\0') && (uVar2 = *(uint *)(param_1 + 0x34), (uVar2 & 7) != 0))
  {
    if (-1 < (int)(uVar2 << 0x1e)) {
      iVar4 = ((uVar2 << 0x1d) >> 0x1f) << 1;
      goto LAB_0c5d7378;
    }
    cVar1 = *param_2;
    iVar4 = 1;
    if (cVar1 == '\x02') goto LAB_0c5d73e0;
LAB_0c5d737e:
    if (cVar1 != '\x03') {
      return;
    }
    uVar2 = *(uint *)(param_1 + 0x34);
    *(undefined1 *)(param_1 + 0x38) = 0;
    if ((uVar2 & 7) != 0) {
      if ((int)(uVar2 << 0x1e) < 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = ((uVar2 << 0x1d) >> 0x1f) << 1;
      }
      goto LAB_0c5d739a;
    }
  }
  else {
    iVar4 = 3;
LAB_0c5d7378:
    cVar1 = *param_2;
    if (cVar1 != '\x02') goto LAB_0c5d737e;
LAB_0c5d73e0:
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  iVar3 = 3;
LAB_0c5d739a:
  if (*(int *)(param_1 + 0x3c) == 0) {
    uStack_4 = 0x2cc30ab4;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3d0c0,&puStack_24);
    }
    return;
  }
  if (iVar4 != iVar3) {
    iStack_20 = iVar4;
    iStack_1c = iVar3;
    FUN_0ca4ef40(6,0,0x2cc3d0d8,0x2cc30ab4);
    if ((iVar4 != 3) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x3c) + 0x1c),
       UNRECOVERED_JUMPTABLE != (code *)0xc5d7151)) {
      (*UNRECOVERED_JUMPTABLE)();
    }
    if (iVar3 != 3) {
      UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x3c) + 0x14);
      if (UNRECOVERED_JUMPTABLE != (code *)0xc5d7139) {
                    /* WARNING: Could not recover jumptable at 0x0c5d740c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(*(int **)(param_1 + 0x3c),iVar3);
        return;
      }
    }
  }
  return;
}


