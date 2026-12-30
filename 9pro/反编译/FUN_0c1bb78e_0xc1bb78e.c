// FUN_0c1bb78e @ 0xc1bb78e  (thumb)

void FUN_0c1bb78e(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if (((param_1 != 0) &&
      (piVar1 = (int *)FUN_0c47485a(*(undefined4 *)(param_1 + 8)), piVar1 != (int *)0x0)) &&
     ((*(byte *)(piVar1 + 7) & 1) == 0)) {
    FUN_0c1bb750();
    for (piVar3 = (int *)piVar1[1]; piVar3 != (int *)0x0;
        piVar3 = *(int **)((int)piVar3 + *piVar1 + 4)) {
      if (param_1 == *piVar3) {
        if (((int *)piVar1[3] != (int *)0x0) && (iVar4 = *(int *)piVar1[3], param_1 != iVar4)) {
          uVar2 = FUN_0c1b9edc(piVar1);
          iVar4 = FUN_0c1c0ad4(iVar4,0xf,uVar2);
          if (iVar4 != 1) {
            return;
          }
          FUN_0c1bb38a(*(undefined4 *)piVar1[3]);
        }
        piVar1[3] = (int)piVar3;
        if ((code *)piVar1[4] != (code *)0x0) {
          (*(code *)piVar1[4])(piVar1);
        }
        uVar2 = FUN_0c1b9edc(piVar1);
        iVar4 = FUN_0c1c0ad4(*(undefined4 *)piVar1[3],0xe,uVar2);
        if (iVar4 != 1) {
          return;
        }
        FUN_0c1bb38a(*(undefined4 *)piVar1[3]);
        return;
      }
    }
  }
  return;
}


