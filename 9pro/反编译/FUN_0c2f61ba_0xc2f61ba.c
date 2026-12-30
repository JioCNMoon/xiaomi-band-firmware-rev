// FUN_0c2f61ba @ 0xc2f61ba  (thumb)

undefined4 FUN_0c2f61ba(uint *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (((*param_1 ^ param_2[1]) & param_1[1]) == 0) {
    if (((*(uint *)(*param_2 + 0x24) ^ param_1[2]) & *(uint *)(*param_2 + 0x2c)) == 0) {
      param_2[2] = param_1[2];
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


