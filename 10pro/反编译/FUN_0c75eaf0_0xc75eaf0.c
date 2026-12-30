// FUN_0c75eaf0 @ 0xc75eaf0  (thumb)

void FUN_0c75eaf0(int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  short *psVar2;
  
  if (param_1 != 0) {
    for (psVar2 = *(short **)(*piRam2013c3bc + 8); psVar2 != (short *)0x0;
        psVar2 = *(short **)(psVar2 + -2)) {
      if ((char)psVar2[5] == -0x7f) {
        for (iVar1 = *(int *)*piRam2013c3bc; (iVar1 != 0 && (*(short *)(iVar1 + 0x28) != *psVar2));
            iVar1 = *(int *)(iVar1 + -4)) {
        }
        iVar1 = FUN_0c73f378(iVar1 + 0x20,param_3 + 8);
        if ((iVar1 != 0) && (psVar2[6] == 0)) {
          if (param_3[2] != 0) {
            FUN_0c75e678(psVar2);
            status_init(param_3);
            return;
          }
          psVar2[6] = *param_3;
          goto LAB_0c75eb4e;
        }
      }
    }
    psVar2 = (short *)ctrl_data_init(4);
    psVar2[0] = 0;
    psVar2[1] = 0;
    *psVar2 = *param_3;
    FUN_0c745bbc();
  }
LAB_0c75eb4e:
  status_init(param_3);
  return;
}


