// FUN_0c5d4b04 @ 0xc5d4b04  (thumb)

void FUN_0c5d4b04(int param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  if (*param_2 != '\x01') {
    return;
  }
  piVar4 = *(int **)(param_1 + 0x30);
  if (piVar4 != (int *)0x0) {
    cVar1 = param_2[10];
    if (cVar1 == '\x03') {
      uVar2 = 0;
      iVar3 = *piVar4;
    }
    else {
      if (cVar1 != '\x02') {
        return;
      }
      iVar3 = *piVar4;
      uVar2 = 1;
    }
    (**(code **)(iVar3 + 0x10))(piVar4,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0c5d4b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x14))(piVar4,cVar1,*(undefined2 *)(param_2 + 8));
    return;
  }
  uStack_4 = 0x2cc3ccc8;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3ccd0,apuStack_24);
  }
  return;
}


