// FUN_0c0802fc @ 0xc0802fc  (thumb)

void FUN_0c0802fc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((2 < *(byte *)(param_2 + 0x58)) && (*(char **)(param_2 + 0x1c) != (char *)0x0)) &&
     (**(char **)(param_2 + 0x1c) != '\0')) {
    if (*(int *)(param_2 + 0x2c) == 0) {
      FUN_0c0a9fa0(2,0x2cb35188,0x6c,0x2cce0850,0x2cb351c0);
    }
    else {
      iVar1 = FUN_0c07ddc0(param_1,param_3,4);
      FUN_0c0ada18(*(undefined4 *)(iVar1 + 0x70),param_2,100);
      if ((int)((uint)*(byte *)(param_2 + 0x5c) << 0x19) < 0) {
        iVar3 = *(int *)(iVar1 + 0x70);
        uVar2 = FUN_0c0ada78(*(undefined4 *)(param_2 + 0x1c));
        *(undefined4 *)(iVar3 + 0x1c) = uVar2;
      }
      FUN_0c07e060(param_1,iVar1);
    }
  }
  return;
}


