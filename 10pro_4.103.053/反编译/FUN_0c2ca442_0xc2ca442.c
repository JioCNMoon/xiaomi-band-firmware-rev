// FUN_0c2ca442 @ 0xc2ca442  (thumb)

undefined4 FUN_0c2ca442(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 in_r12;
  
  iVar1 = iRam200d31b8;
  piVar4 = *(int **)(param_1 + (param_2 + 0x50) * 4);
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if ((*piVar4 == 0x200d3174) || (*piVar4 == 0x200d3138)) break;
    piVar4 = (int *)piVar4[1];
  }
  uVar5 = *(undefined4 *)(piVar4[2] + 0x14);
  *(undefined4 *)(piVar4[2] + 0x14) = in_r12;
  pcVar3 = *(code **)(iVar1 + 0x3c);
  uVar2 = (*pcVar3)(piVar4[2],param_3,iVar1,pcVar3,param_4);
  *(undefined4 *)(piVar4[2] + 0x14) = uVar5;
  return uVar2;
}


