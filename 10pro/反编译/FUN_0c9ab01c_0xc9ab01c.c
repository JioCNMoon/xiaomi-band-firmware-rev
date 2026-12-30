// FUN_0c9ab01c @ 0xc9ab01c  (thumb)

void FUN_0c9ab01c(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_cr2;
  
  software_bkpt(200);
  *param_2 = param_3;
  param_2[1] = unaff_r7;
  coprocessor_store(0,in_cr2,param_1 + 0x13);
  coprocessor_loadlong(0,in_cr2,in_r12 + 0x4c);
  param_2[2] = param_4;
  param_2[3] = unaff_r4;
  param_2[4] = unaff_r5;
  param_2[5] = param_3;
  param_2[6] = param_4;
  param_2[7] = unaff_r6;
  param_2[8] = unaff_r7;
  param_2[9] = param_4;
  param_2[10] = unaff_r5;
  param_2[0xb] = unaff_r7;
  coprocessor_loadlong(0,in_cr2,unaff_r4 + 0x4c);
  coprocessor_loadlong(0,in_cr2,param_1 + 0x13);
  if (param_1 == (int *)0x0) {
    return;
  }
  cVar1 = (char)param_1[10];
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    FUN_0c9aae64(param_1,param_2 + 0xc,param_3,cVar1,unaff_r4 + 0x4c);
    cVar1 = (char)param_1[10];
  }
  piVar3 = param_1;
  if ((cVar1 == '\x05') || (cVar1 == '\t')) {
    do {
      piVar4 = param_1;
      if ((code *)piVar3[0xd] != (code *)0x0) {
        (*(code *)piVar3[0xd])(param_1,4,0);
        FUN_0c9e1fcc(2,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
        goto LAB_0c9ab0ca;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    FUN_0c9e1fcc(2,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c9ab0ca:
    do {
      if ((code *)piVar4[0x16] != (code *)0x0) {
        (*(code *)piVar4[0x16])(param_1);
        break;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    *(undefined1 *)(param_1 + 10) = 8;
    iVar2 = FUN_0c9b2f3c();
  }
  else {
    iVar2 = FUN_0c9b2f3c();
  }
  if (iVar2 == 2) {
    FUN_0c9aa8e8(param_1);
  }
  else {
    FUN_0c130d20(6,0x2ccac228,0x2ccabec8,0x2cdbb3f4);
  }
  piVar3 = param_1;
  if (*(char *)((int)param_1 + 0x29) == '\a') {
    do {
      if ((code *)piVar3[0xd] != (code *)0x0) {
        (*(code *)piVar3[0xd])(param_1,9,0);
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}


