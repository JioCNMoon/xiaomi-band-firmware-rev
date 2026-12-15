// watchface_hide_slot_3 @ 0xc5f0698  (thumb)

int watchface_hide_slot_3(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_21 [5];
  
  FUN_0ca4ef40(6,0,0x2cc42234,0x2cc421d0,0x2cc22c64,0x2cc22c64);
  iVar1 = wf_file_cache_read_2(param_1);
  if (iVar1 != -1) {
    auStack_21[0] =
         FUN_0c5ec488(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(*(int *)(param_1 + 4) + 4));
    piVar2 = (int *)FUN_0c5eff8c(7);
    if (*(code **)(*piVar2 + 0x10) == (code *)0xc5f0651) {
      iVar1 = 4;
      uVar3 = 4;
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x10))();
      if (*(code **)(*piVar2 + 0x10) == (code *)0xc5f0651) {
        iVar1 = 4;
      }
      else {
        iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
      }
    }
    FUN_0ca4ef40(6,0,0x2cc42248,0x2cc421d0,0x2cc22c64,uVar3,*(undefined4 *)(iVar1 * 4 + 0x200d77e4))
    ;
    piVar2[4] = *(int *)(param_1 + 0x10);
    (**(code **)(*piVar2 + 0x18))(piVar2,auStack_21,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    FUN_0c5f0124(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


