// FUN_0c62295c @ 0xc62295c  (thumb)

void FUN_0c62295c(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  
  if (param_2 == 0) {
    return;
  }
  piVar1 = (int *)func_0x0c596910(0x24);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    func_0x0c5964b8(param_2,0x10);
    iVar2 = FUN_0c61a6e8();
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d158,0x2cc4a27c,0x2cdc719c);
      (*(code *)0x1c066089)(piVar1);
      return;
    }
    *(undefined1 *)((int)piVar1 + 0x11) = 1;
    piRam20105d28 = piVar1;
    (**(code **)(iVar2 + 0x8c))(iVar2,0xc6225e9,param_2,piVar1);
    iVar2 = (**(code **)(*piVar1 + 0xa8))(*piVar1,0xc622325,param_2,piVar1);
    piVar1[3] = iVar2;
    if (param_3 == (int *)0x0) {
      *(undefined1 *)(piVar1 + 4) = 4;
      FUN_0ca4ef40(6,0,0x2cc4d138,0x2cc4a27c,0x2cdc7138);
      uStack_20 = 0x2cc4cca0;
      piStack_2c = param_3;
      piStack_28 = param_3;
      piStack_24 = param_3;
      piStack_1c = param_3;
      FUN_0c8fb0e8(&piStack_2c);
      FUN_0c622350(piVar1);
    }
    else {
      if ((*param_3 != 0) && ((char)param_3[1] != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c6229d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x38))(*piVar1,param_3);
        return;
      }
      *(undefined1 *)(piVar1 + 4) = 4;
      FUN_0ca4ef40(6,0,0x2cc4d138,0x2cc4a27c,0x2cdc7138);
      piStack_28 = (int *)0x0;
      piStack_24 = (int *)0x0;
      piStack_2c = (int *)0x0;
      uStack_20 = 0x2cc4cca0;
      piStack_1c = (int *)0x0;
      FUN_0c8fb0e8(&piStack_2c);
      FUN_0c622350(piVar1);
    }
  }
  return;
}


