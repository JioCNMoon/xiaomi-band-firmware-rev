// FUN_0c23c18c @ 0xc23c18c  (thumb)

int FUN_0c23c18c(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  *(int *)(param_2 + 0x14) = param_3;
  *(uint *)(param_2 + 0x18) = param_4;
  if (*(char *)(param_2 + 0xc) != '\x03') {
    iVar1 = FUN_0c23bf1c(param_1,param_2,2);
    return iVar1;
  }
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar2 = param_4;
  if (uVar3 <= param_4) {
    uVar2 = uVar3;
  }
  *(uint *)(param_2 + 0x14) = param_3 + uVar2;
  *(uint *)(param_2 + 0x18) = param_4 - uVar2;
  *(uint *)(param_2 + 0x10) = uVar3 - uVar2;
  if (param_4 - uVar2 == 0) {
    if (uVar3 - uVar2 != 0) {
      *(undefined1 *)(param_2 + 0xc) = 3;
      return 0;
    }
    iVar1 = FUN_0c2315a4(param_2 + 0x14);
    if (iVar1 != 0) {
      if (*(int *)(param_2 + 0x2c) == 0) {
        FUN_0c23f74c(param_1,0x2cb41498);
      }
      else {
        FUN_0c23f74c(param_1,0x2cb41468);
      }
      iVar1 = 0x3d;
    }
  }
  else {
    FUN_0c2315a4(param_2 + 0x14);
    iVar1 = 0x17;
  }
  *(undefined1 *)(param_2 + 0xc) = 0;
  return iVar1;
}


