// StartTrackKern_3 @ 0xc47a36c  (thumb)

void StartTrackKern_3(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c47a384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x50))(piVar1,0xb4,0x2cbf9550);
    return;
  }
  return;
}


