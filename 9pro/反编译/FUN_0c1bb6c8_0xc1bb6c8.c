//  @ 0xc1bb6c8  (thumb)

void FUN_0c1bb6c8(int *param_1)

{
  undefined4 uVar1;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *puVar2;
  int *piVar3;
  
  if (unaff_r5 == 0) goto LAB_0c1bb742;
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = FUN_0c1b9edc();
    func_0x0c1c0ad4(*puVar2,0xf,uVar1);
    FUN_0c1bb38a(*(undefined4 *)param_1[3]);
  }
  for (piVar3 = (int *)param_1[1]; piVar3 != (int *)0x0;
      piVar3 = *(int **)((int)piVar3 + *param_1 + 4)) {
    if (*(int *)(*piVar3 + 8) != 0) {
      *(undefined4 *)(*(int *)(*piVar3 + 8) + 8) = 0;
    }
  }
  unaff_r5 = 0;
  puVar2 = puRam200bf2f4;
  while (puVar2 != (undefined4 *)0x0) {
    unaff_r4 = param_1;
    if (((int *)puVar2[0x15] == param_1) &&
       ((*(char *)*puVar2 == '\x02' || (*(char *)*puVar2 == '\x04')))) {
      puVar2[0x15] = unaff_r5;
    }
LAB_0c1bb742:
    param_1 = unaff_r4;
    puVar2 = (undefined4 *)func_0x0c1d797c();
  }
  func_0x0c1d84c4(param_1);
  func_0x0c1d7ece(0x200bf2d8,param_1);
  func_0x0c1d8498(param_1);
  return;
}


