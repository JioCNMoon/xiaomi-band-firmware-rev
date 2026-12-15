// FUN_0cabb110 @ 0xcabb110  (thumb)

undefined4 FUN_0cabb110(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x274);
  uVar1 = FUN_0caaf2b4(0x2cd0745c);
  if (2 < uVar1) {
    uVar2 = 0x2cbc3530;
    if (param_2[1] != '\0') {
      uVar2 = 0x2cd6fa30;
    }
    uVar3 = 0x2cbe53a4;
    if (*param_2 == '\x02') {
      uVar3 = 0x2ccc9b40;
    }
    FUN_0c1e805c(0x2cd0c130,*(undefined2 *)(param_1 + 0xe),uVar2,uVar3);
  }
  *(char *)(iVar4 + (uint)(*param_2 == '\x03') * 0x18 + 0x17) = param_2[1];
  return 0;
}


