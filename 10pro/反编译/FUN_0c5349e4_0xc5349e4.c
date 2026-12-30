// FUN_0c5349e4 @ 0xc5349e4  (thumb)

void FUN_0c5349e4(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uVar5;
  
  if (iRam200d9a54 == 0) {
    uVar5 = 0x2cb991a8;
  }
  else {
    sVar1 = *(short *)(*(int *)(param_2 + 4) + 4);
    func_0x0c4c8770(param_1,0);
    iVar2 = FUN_0c9d5b40();
    if (iVar2 != 0) {
      iVar3 = func_0x0c4c9518(iVar2 + 8,0x2cbcc5c4);
      uVar4 = sVar1 + 0xd76b;
      if ((iVar3 == 0) || (iVar2 = func_0x0c4c9518(iVar2 + 8,0x2cbcc5d4), iVar2 == 0)) {
        if (uVar4 < 3) {
LAB_0c534a42:
          FUN_0c534804(param_1,param_2);
          return;
        }
      }
      else if (2 < uVar4) goto LAB_0c534a42;
      func_0x0c4c8628(param_1,0);
      return;
    }
    uVar5 = 0x2cb991b8;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f094,uVar5);
  return;
}


