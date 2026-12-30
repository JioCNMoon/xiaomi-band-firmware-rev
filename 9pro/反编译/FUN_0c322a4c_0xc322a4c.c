// FUN_0c322a4c @ 0xc322a4c  (thumb)

void FUN_0c322a4c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((int)(uRam200d52d4 << 0x17) < 0) {
    if (param_2 == 0) {
      uRam200d52d4 = uRam200d52d4 | 0x300;
      pluginsInstalled(uRam200d4e84,&UNK_0c38e35d,&UNK_0c38e35d,0,3);
      for (piVar3 = *(int **)(*piRam200d4eac + 0x18); piVar3 != (int *)0x0;
          piVar3 = (int *)piVar3[-2]) {
        if (((*piVar3 == 0) && ((undefined *)piVar3[2] == &UNK_0c3a79a9)) && (piVar3[1] == -1))
        goto LAB_0c322a96;
      }
      puVar2 = (undefined4 *)FUN_0c30e73e(0xc);
      puVar2[1] = 0xffffffff;
      *puVar2 = 0;
      puVar2[2] = &UNK_0c3a79a9;
      FUN_0c30e788(*piRam200d4eac + 0x18,puVar2);
      if (piRam200d4eac == (int *)0x0) {
        FUN_0c3224bc(0,0x100,0);
        return;
      }
LAB_0c322a96:
      uVar1 = FUN_0c322858(0,0x10000300,0,0,&UNK_0c3a24bd);
      pluginsInstalled(piRam200d4eac,&UNK_0c39ff2d,&UNK_0c3977b1,uVar1,1);
      return;
    }
  }
  else if (param_2 == 0) {
    param_2 = 0x104;
  }
  FUN_0c32247c(param_2);
  return;
}


