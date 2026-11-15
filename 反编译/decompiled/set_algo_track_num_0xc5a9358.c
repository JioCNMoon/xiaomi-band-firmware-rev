/* set_algo_track_num @ 0xc5a9358 */

void set_algo_track_num(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int *unaff_r5;
  
  if ((*unaff_r5 != 0) && (*(int *)(*unaff_r5 + 8) != 0)) {
    func_0x0c409288();
  }
  uVar1 = uRam0c5a8e58;
  uVar2 = uRam0c5a8e54;
  uVar3 = *puRam0c5a8e24;
  *puRam0c5a8e50 = unaff_r4;
  uVar2 = func_0x0c9814a4(uVar1,uVar2,0,uVar3);
  *puRam0c5a8e5c = uVar2;
  return;
}

