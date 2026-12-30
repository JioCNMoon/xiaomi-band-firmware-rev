// FUN_0c5ec614 @ 0xc5ec614  (thumb)

void FUN_0c5ec614(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (iRam20124574 != 0) {
    FUN_0c130d20(6,0x2cbfa774,0x2cbfa23c,0x2cd43cf8,param_3,param_1,**(undefined4 **)(param_4 + 4),
                 **(undefined4 **)(param_4 + 8));
    FUN_0c130ab8(iRam20124574 + 4,param_1,0xc);
    if (*(code **)(iRam20124574 + 0x14) != (code *)0x0) {
      (**(code **)(iRam20124574 + 0x14))
                (*(undefined4 **)(param_4 + 8) + 1,**(undefined4 **)(param_4 + 8));
    }
    return;
  }
  FUN_0c130d20(3,0x2cbfa63c,0x2cbfa23c,0x2cd43cf8);
  return;
}


