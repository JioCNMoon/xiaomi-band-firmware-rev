// FUN_0ca23550 @ 0xca23550  (thumb)

int FUN_0ca23550(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int in_r12;
  
  uVar5 = *(uint *)(param_2 + 8);
  uVar4 = param_3 - *(int *)(param_2 + 4);
  iVar3 = *(int *)(param_2 + 0x20);
  if ((int)(uint)(param_4 + uVar4 < uVar5) <= (int)(in_r12 * 2 + (uint)CARRY4(param_4,uVar4))) {
    if ((uVar5 - param_3) + *(int *)(param_2 + 4) < uVar5) {
      *(uint *)(param_2 + 8) = uVar4;
      FUN_0ca42594(iVar3);
      iVar2 = FUN_0ca21ac0(iVar3,uVar4);
      FUN_0ca42720(iVar3);
      return iVar2;
    }
    if (param_1 != 0) {
      param_1 = param_1 + 0x8c;
    }
    iVar2 = FUN_0ca54ef0(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (iVar3 == 0) {
      FUN_0ca3dfe4(0x2ccf9c48,0x204,0);
    }
    else {
      iVar2 = FUN_0ca42594(iVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
      cVar1 = *(char *)(iVar3 + 0x19);
      if (cVar1 != '\0') {
        if ((cVar1 == '\x01') && (*(char *)(iVar3 + 0x58) == '\0')) {
          FUN_0ca21f6c(iVar3);
        }
        else {
          *(char *)(iVar3 + 0x19) = cVar1 + -1;
          FUN_0ca42720(iVar3);
        }
        return 0;
      }
    }
    FUN_0ca3dfe4(0x2ccf9c48,0x1be);
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf8c08,0x2ce271bc,param_4);
  return -0x26;
}


