// FUN_0c768bf8 @ 0xc768bf8  (thumb)

void FUN_0c768bf8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c596910(8);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    iVar2 = FUN_0c768198();
    *piVar1 = iVar2;
    *(int **)(param_1 + 0x44) = piVar1;
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x1c))(iVar2,1);
      (**(code **)(*piVar1 + 0x48))(*piVar1,&UNK_0c768c79,param_2,0);
    }
    func_0x0c5964b8(param_2,0x10);
                    /* WARNING: Could not recover jumptable at 0x0c768c46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eaeb8)(param_2,0x2cc8bee4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc8b690,0x2cddc028);
  return;
}


