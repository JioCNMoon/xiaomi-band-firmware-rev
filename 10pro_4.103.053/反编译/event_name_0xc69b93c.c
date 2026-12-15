// event_name @ 0xc69b93c  (thumb)

void event_name(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6504c,0x2cc65e90,0x2cdcf1dc);
  }
  else {
    if (piRam20108b44 == (int *)0x0) {
      piRam20108b44 = (int *)func_0x0c596910(0x14);
    }
    piVar2 = piRam20108b44;
    iVar3 = FUN_0c6a4098();
    piVar1 = piRam20108b44;
    *piVar2 = iVar3;
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      piVar1[2] = param_1;
      piVar1[3] = 0;
      *(undefined1 *)(piVar1 + 1) = 1;
      piVar1[4] = 0;
      (**(code **)(iVar3 + 0x84))(iVar3,&UNK_0c69c1c1,param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0c69b990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piRam20108b44 + 0x9c))(*piRam20108b44,&UNK_0c69c179,param_1,0);
      return;
    }
  }
  return;
}


