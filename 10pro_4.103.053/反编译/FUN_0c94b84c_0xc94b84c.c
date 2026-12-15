// FUN_0c94b84c @ 0xc94b84c  (thumb)

undefined4 FUN_0c94b84c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = piRam200ebc30;
  if (piRam200ebc30 != (int *)0x200ebc30) {
    do {
      if (param_3 == piVar3[-1]) {
        FUN_0ca4ef40(3,0,0x2cce6bf8,0x2ce0ced0,0x2cce6bc4,param_3);
        return 0xffffffea;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200ebc30);
  }
  puVar1 = (undefined4 *)FUN_0ca58054(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce6b98,0x2ce0ced0,0x2cce6bc4,param_3);
    uVar2 = 0xfffffff4;
  }
  else {
    puVar1[5] = param_3;
    *puVar1 = param_1;
    puVar1[8] = param_2;
    FUN_0ca46938(puVar1 + 1,0x10,0x2cce6bcc,param_3);
    puVar1[6] = 0x200ebc30;
    puVar1[7] = puRam200ebc34;
    *puRam200ebc34 = puVar1 + 6;
    puRam200ebc34 = puVar1 + 6;
    FUN_0ca4ef40(6,0,0x2cce6bd4,0x2ce0ced0,0x2cce6bc4,puVar1 + 1);
    uVar2 = 0;
  }
  return uVar2;
}


