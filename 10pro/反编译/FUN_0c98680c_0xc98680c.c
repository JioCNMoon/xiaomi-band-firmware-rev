// FUN_0c98680c @ 0xc98680c  (thumb)

void FUN_0c98680c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccaab60,0x2cb9e628,0x2cdb9c44,param_4);
    return;
  }
  puVar2 = (undefined4 *)param_1[7];
  uVar3 = *param_1;
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[3];
    puVar2[3] = iVar1 + 1;
    if ((int)puVar2[2] <= iVar1 + 1) {
      if (puVar2[1] != 0) {
        FUN_0c9855e4(uVar3,puVar2);
      }
      func_0x0ca00540(uVar3,1);
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)(param_1);
      }
      func_0x0ca008d0(puVar2);
    }
    return;
  }
  FUN_0c130d20(3,0x2ccaab24,0x2cb9e628,0x2cdb9c44,param_4);
  return;
}


