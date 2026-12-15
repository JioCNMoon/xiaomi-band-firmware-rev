// watchface_hide_slot_2 @ 0xc5f0544  (thumb)

int watchface_hide_slot_2(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 uStack_b1;
  undefined1 auStack_b0 [156];
  
  iVar1 = wf_file_cache_read_2();
  if (iVar1 != -1) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(param_1 + 0x10);
    uStack_b1 = 0;
    if (((*(char *)(iVar1 + 8) == '\0') || (*(char *)(iVar1 + 0x20) == '\0')) ||
       (*(char *)(iVar1 + 2) == '\0')) {
      FUN_0ca4ef40(6,0,0x2cc4218c,0x2cc42128,0x2cc22c64);
      uStack_b1 = 10;
    }
    else {
      FUN_0c5ebc48(auStack_b0,iVar1 + 0xc);
      FUN_0c5ebda4(iVar3 + 0xa4,auStack_b0);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar1 + 4);
      *(undefined1 *)(iVar3 + 0x14c) = *(undefined1 *)(iVar1 + 1);
      uStack_b1 = FUN_0c5ecd6c(iVar3,iVar1 + 0x24);
    }
    piVar2 = (int *)FUN_0c5eff8c(7);
    FUN_0ca4ef40(6,0,0x2cc421b4,0x2cc42128,0x2cc22c64,uStack_b1);
    piVar2[4] = iVar3;
    (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_b1,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    FUN_0c5f0124(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


