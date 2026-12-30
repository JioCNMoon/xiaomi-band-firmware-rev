// FUN_0c12d5cc @ 0xc12d5cc  (thumb)

uint FUN_0c12d5cc(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  do {
    uVar1 = FUN_0c112640(param_1[6],param_2,param_3);
    if (-1 < (int)uVar1) {
LAB_0c12d5fe:
      uVar4 = *param_1;
      *param_1 = uVar4 + uVar1;
      param_1[1] = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
      return uVar1;
    }
    piVar2 = (int *)FUN_0c1245bc();
    iVar3 = *piVar2;
    if (iVar3 < 1) {
      uVar1 = FUN_0c124180(0x2cb2a200,0x43,0);
      goto LAB_0c12d5fe;
    }
    if (iVar3 != 4) {
      return -iVar3;
    }
  } while( true );
}


