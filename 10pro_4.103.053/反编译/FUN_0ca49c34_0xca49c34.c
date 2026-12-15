// FUN_0ca49c34 @ 0xca49c34  (thumb)

uint FUN_0ca49c34(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  do {
    uVar1 = FUN_0ca2a76c(param_1[6],param_2,param_3);
    if (-1 < (int)uVar1) {
LAB_0ca49c66:
      uVar4 = *param_1;
      *param_1 = uVar4 + uVar1;
      param_1[1] = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
      return uVar1;
    }
    piVar2 = (int *)FUN_0ca40254();
    iVar3 = *piVar2;
    if (iVar3 < 1) {
      uVar1 = FUN_0ca3dfe4(0x2ccfd3e0,0x43,0);
      goto LAB_0ca49c66;
    }
    if (iVar3 != 4) {
      return -iVar3;
    }
  } while( true );
}


