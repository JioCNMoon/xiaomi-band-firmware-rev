// FUN_0c299838 @ 0xc299838  (thumb)

int FUN_0c299838(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 in_r12;
  
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar1 = param_4;
  if (uVar3 <= param_4) {
    uVar1 = uVar3;
  }
  *(uint *)(param_2 + 0x14) = param_3 + uVar1;
  *(uint *)(param_2 + 0x18) = param_4 - uVar1;
  *(uint *)(param_2 + 0x10) = uVar3 - uVar1;
  if (param_4 - uVar1 == 0) {
    if (uVar3 - uVar1 != 0) {
      *(undefined1 *)(param_2 + 0xc) = in_r12;
      return 0;
    }
    iVar2 = FUN_0c28eba4(param_2 + 0x14);
    if (iVar2 != 0) {
      if (*(int *)(param_2 + 0x2c) == 0) {
        FUN_0c29cd8c(param_1,0x2cbe8ab8);
      }
      else {
        FUN_0c29cd8c(param_1,0x2cbe8a88);
      }
      iVar2 = 0x3d;
    }
  }
  else {
    FUN_0c28eba4(param_2 + 0x14);
    iVar2 = 0x17;
  }
  *(undefined1 *)(param_2 + 0xc) = 0;
  return iVar2;
}


