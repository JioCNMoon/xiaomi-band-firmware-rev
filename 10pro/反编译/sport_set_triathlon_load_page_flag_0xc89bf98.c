// sport_set_triathlon_load_page_flag @ 0xc89bf98  (FUN_0c3a2658)

void sport_set_triathlon_load_page_flag(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [12];
  
  uVar4 = *param_3;
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x18) = 1;
  uStack_28 = *(undefined4 *)(param_1 + 4);
  piStack_24 = *(int **)(param_1 + 8);
  if (piStack_24 != (int *)0x0) {
    piVar3 = piStack_24 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  func_0x0c8948e4(auStack_20,&uStack_28,1);
  piVar3 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)(*piStack_24 + 8))(piStack_24);
    func_0x0c15ca60(piVar3);
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) + 0x24) = uVar4;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x68))(*(int **)(param_1 + 0x14),auStack_20);
  func_0x0c894928(auStack_20);
  return;
}


