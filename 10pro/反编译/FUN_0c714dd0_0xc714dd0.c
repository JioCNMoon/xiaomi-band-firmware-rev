// FUN_0c714dd0 @ 0xc714dd0  (thumb)

void FUN_0c714dd0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = FUN_0c714708(0x2cc222ec);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc223a4);
  }
  if ((param_1 != (int *)0x0) && (piVar4 = (int *)param_1[0xb], piVar4 != (int *)0x0)) {
    if (*param_1 != 0) {
      FUN_0c642828();
      piVar4 = (int *)param_1[0xb];
    }
    while (piVar2 = (int *)piVar4[1], piVar4 != piVar2) {
      if (piVar2 == (int *)0x0) {
        do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
        } while( true );
      }
      iVar3 = *piVar2;
      *(int *)piVar2[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c5f9cf0();
      piVar4 = (int *)param_1[0xb];
    }
    if (*param_1 != 0) {
      if (*param_1 != 0) {
        FUN_0c144f08();
        return;
      }
      FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
      return;
    }
  }
  return;
}


