// FUN_0c08a9ec @ 0xc08a9ec  (thumb)

int * FUN_0c08a9ec(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                  undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 4;
  piVar1 = (int *)FUN_0c08a9b8(iVar3,param_3 + 0x28);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0c08a9b8(iVar3,param_5);
    if (iVar2 == 0) {
      FUN_0c47784c(iVar3,piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      FUN_0c08a8ca(piVar1,0x28);
      *piVar1 = param_1;
      piVar1[3] = param_3;
      piVar1[1] = param_7;
      piVar1[5] = param_5;
      FUN_0c08a8f8(param_2,piVar1 + 10,param_3);
      piVar1[2] = (int)(piVar1 + 10);
      FUN_0c08a8f8(param_4,iVar2,piVar1[5]);
      piVar1[4] = iVar2;
    }
  }
  return piVar1;
}


