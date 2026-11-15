// msq_poll_initialize @ 0xc36f9cc  (thumb)

void msq_poll_initialize(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r7;
  bool bVar5;
  
  iVar2 = *(int *)(unaff_r7 + 0x28);
  piVar3 = *(int **)(iVar2 + 0xbc);
  *(undefined4 *)(iVar2 + 0xb8) = 0;
  while (piVar3 != (int *)(iVar2 + 0xc0)) {
    if ((int *)piVar3[4] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[4] + 4))();
    }
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar5 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar5);
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  func_0x0c475008(*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xc0));
  iVar2 = *(int *)(unaff_r7 + 0x28);
  *(int **)(iVar2 + 0xbc) = piVar3;
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 0xc4) = 0;
  func_0x0c35baf8();
  func_0x0c35baf8();
  func_0x0c35baf8();
  return;
}


