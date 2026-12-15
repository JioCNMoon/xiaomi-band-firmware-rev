// FUN_0ca49c80 @ 0xca49c80  (thumb)

void FUN_0ca49c80(uint *param_1,undefined1 param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 auStack_11 [5];
  
  auStack_11[0] = param_2;
  do {
    uVar1 = FUN_0ca2a76c(param_1[6],auStack_11,1);
    if (-1 < (int)uVar1) {
LAB_0ca49cb2:
      uVar3 = *param_1;
      *param_1 = uVar3 + uVar1;
      param_1[1] = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
      return;
    }
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 < 1) {
      uVar1 = FUN_0ca3dfe4(0x2ccfd3e0,0x43,0);
      goto LAB_0ca49cb2;
    }
    if (*piVar2 != 4) {
      return;
    }
  } while( true );
}


