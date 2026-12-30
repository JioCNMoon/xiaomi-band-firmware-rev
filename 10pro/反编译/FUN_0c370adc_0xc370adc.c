// FUN_0c370adc @ 0xc370adc  (thumb)

void FUN_0c370adc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined1 auStack_e0 [192];
  
  if (param_2[0x25] == 0x2cd463ec) {
    func_0x0c4c8980(auStack_e0,0,0xc0);
    FUN_0c2297c4(*param_2,auStack_e0,uRam2cd463f0);
    piVar3 = *(int **)(param_1 + 0x10);
    if (piVar3 != (int *)(param_1 + 0x14)) {
      do {
        piVar2 = (int *)piVar3[4];
        if (((piVar2 != (int *)0x0) && (*(code **)(*piVar2 + 0x28) != (code *)&UNK_0c430a95)) &&
           (iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2,auStack_e0), iVar1 != 0)) {
          *(int **)(param_1 + 100) = piVar2;
          if (*(code **)(*piVar2 + 0x24) != (code *)&UNK_0c430a89) {
            (**(code **)(*piVar2 + 0x24))(piVar2,auStack_e0);
          }
          *(undefined4 *)(param_1 + 100) = 0;
        }
        piVar2 = (int *)piVar3[1];
        if ((int *)piVar3[1] == (int *)0x0) {
          do {
            piVar2 = (int *)piVar3[2];
            bVar4 = piVar3 == (int *)*piVar2;
            piVar3 = piVar2;
            if (bVar4) break;
            piVar3 = (int *)piVar2[2];
          } while (piVar2 != (int *)*piVar3);
        }
        else {
          do {
            piVar3 = piVar2;
            piVar2 = (int *)*piVar3;
          } while (piVar2 != (int *)0x0);
        }
        if ((int *)(param_1 + 0x14) == piVar3) {
          return;
        }
      } while( true );
    }
  }
  return;
}


