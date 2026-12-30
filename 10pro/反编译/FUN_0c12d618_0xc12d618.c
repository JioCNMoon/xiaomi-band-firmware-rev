// FUN_0c12d618 @ 0xc12d618  (thumb)

void FUN_0c12d618(uint *param_1,undefined1 param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 auStack_11 [5];
  
  auStack_11[0] = param_2;
  do {
    uVar1 = FUN_0c112640(param_1[6],auStack_11,1);
    if (-1 < (int)uVar1) {
LAB_0c12d64a:
      uVar3 = *param_1;
      *param_1 = uVar3 + uVar1;
      param_1[1] = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
      return;
    }
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 < 1) {
      uVar1 = FUN_0c124180(0x2cb2a200,0x43,0);
      goto LAB_0c12d64a;
    }
    if (*piVar2 != 4) {
      return;
    }
  } while( true );
}


