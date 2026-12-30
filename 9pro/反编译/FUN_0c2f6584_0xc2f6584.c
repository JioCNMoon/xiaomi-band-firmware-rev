// FUN_0c2f6584 @ 0xc2f6584  (thumb)

undefined4 FUN_0c2f6584(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  
  piVar2 = (int *)0x200b3760;
  iVar1 = 0;
  piVar3 = (int *)0x200b3760;
  do {
    if (((piVar2[6] == param_1) && (*piVar2 != 0)) && (*piVar2 == param_2)) {
      piVar4 = (int *)(iVar1 * 0x20 + 0x200b3760);
      break;
    }
    piVar4 = piVar3;
    if (((*piVar3 != 0) && (piVar4 = piVar2, *piVar2 != 0)) &&
       (piVar4 = piVar3, 0 < piVar3[4] - piVar2[4])) {
      piVar4 = piVar2;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 8;
    piVar3 = piVar4;
  } while (iVar1 != 0x10);
  *piVar4 = param_2;
  func_0x0c4349f0(piVar4 + 1,param_3,6,piVar2,param_4);
  piVar4[6] = param_1;
  uVar5 = FUN_0c03a90a();
  *(undefined8 *)(piVar4 + 4) = uVar5;
  return 0;
}


