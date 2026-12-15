// FUN_0c8bdb1c @ 0xc8bdb1c  (thumb)

void FUN_0c8bdb1c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  piVar1 = (int *)(param_1 + 8);
  piVar4 = (int *)*piVar1;
  uStack_2c = *param_2;
  uStack_28 = param_2[1];
  uVar2 = param_2[2];
  do {
    if (piVar4 == piVar1) {
      return;
    }
    while( true ) {
      uStack_2c = CONCAT22(uStack_2c._2_2_,(short)piVar4[2]);
      if (*(char *)(param_2 + 2) == '\0') {
        uStack_28 = FUN_0c8bd7d4(param_2[1]);
        pcVar5 = (code *)piVar4[4];
      }
      else {
        pcVar5 = (code *)piVar4[4];
      }
      if (pcVar5 != (code *)0x0) break;
      piVar4 = (int *)*piVar4;
      if (piVar4 == piVar1) {
        return;
      }
    }
    (*pcVar5)(piVar4[3],uStack_2c,uStack_28,uVar2,piVar4[6]);
    piVar4 = (int *)*piVar4;
  } while( true );
}


