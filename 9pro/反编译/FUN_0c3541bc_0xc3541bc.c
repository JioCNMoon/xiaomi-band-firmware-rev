//  @ 0xc3541bc  (thumb)

void FUN_0c3541bc(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  if ((0xfffffff4 < param_4) && (iVar2 = *param_3, *param_3 = iVar2 + -1, iVar2 + -1 < 1)) {
    func_0x0c14c02c();
  }
  piVar3 = *(int **)(unaff_r4 + 8);
  while (piVar3 != (int *)(unaff_r4 + 0xc)) {
    for (puVar5 = (undefined4 *)piVar3[5]; (undefined4 *)piVar3[6] != puVar5; puVar5 = puVar5 + 2) {
      (**(code **)(*(int *)*puVar5 + 8))();
    }
    func_0x0c14aeac();
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar6 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar6);
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  func_0x0c4727b8(*(undefined4 *)(unaff_r4 + 0xc));
  func_0x0c4908d4();
  return;
}


