// FUN_0c986878 @ 0xc986878  (thumb)

void FUN_0c986878(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccaab60,0x2cb9e628,0x2cdb9c44);
    return;
  }
  puVar3 = (undefined4 *)param_1[7];
  uVar1 = *param_1;
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = puVar3[3];
    puVar3[3] = iVar2 + 1;
    if ((int)puVar3[2] <= iVar2 + 1) {
      if (puVar3[1] != 0) {
        FUN_0c9855e4(uVar1,puVar3);
      }
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(param_1);
      }
      func_0x0ca008d0(puVar3);
    }
    return;
  }
  FUN_0c130d20(3,0x2ccaab24,0x2cb9e628,0x2cdb9c44);
  return;
}


