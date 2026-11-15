// is_gnss_c2t_chip @ 0xc78ac60  (FUN_0c3a2658)

undefined4 is_gnss_c2t_chip(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 != (undefined2 *)0x0) {
    func_0x0c21ce0c(0x2013c4f8);
    uVar2 = func_0x0c12893c(*param_2);
    iVar5 = 0;
    do {
      for (piVar6 = *(int **)(iVar5 * 8 + 0x2013c538); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6
          ) {
        if (*(ushort *)(piVar6 + 2) == uVar2) {
          uVar1 = func_0x0c12893c(param_2[2]);
          param_2[2] = uVar1;
          uVar3 = func_0x0c12895c(*(undefined4 *)(param_2 + 4));
          *(undefined4 *)(param_2 + 4) = uVar3;
          uVar3 = (*(code *)piVar6[3])(param_1,param_2 + 2);
          func_0x0c21ce28(0x2013c4f8);
          return uVar3;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x100);
    uVar3 = func_0x0c12893c(*param_2);
    uVar4 = func_0x0c12893c(param_2[2]);
    func_0x0c130d20(4,0x2cc868a4,0x2cda1990,0x5a,uVar3,uVar4);
    func_0x0c21ce28(0x2013c4f8);
  }
  return 0xffffffff;
}


