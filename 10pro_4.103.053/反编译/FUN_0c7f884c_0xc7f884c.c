// FUN_0c7f884c @ 0xc7f884c  (thumb)

void FUN_0c7f884c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x114);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(param_1 + 4) == 0x2cde9880)) {
    uRam20113e40 = *puVar1;
    iRam20113e44 = puVar1[1];
    if (iRam20113e44 == 0) {
      uRam20113e48 = 1;
    }
    else if (iRam20113e44 == 1) {
      uRam20113e48 = 0;
    }
    FUN_0ca4ef40(6,0,0x2cca826c,0x2cc85440,0x2cde9ec8,uRam20113e40,iRam20113e44);
    return;
  }
  return;
}


