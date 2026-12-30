// FUN_0c47e230 @ 0xc47e230  (thumb)

void FUN_0c47e230(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = iRam20111570;
  if (param_2 != 2) {
    if (param_2 == 0x12) {
      if (iRam20111570 != 0) {
        if (*(int *)(iRam20111570 + 4) != 0) {
          uVar2 = FUN_0c9a72dc();
          uVar3 = FUN_0c9aa6b0(0x28);
          FUN_0c40a950(uVar2,uVar3);
        }
        FUN_0c47ddf0(iVar1);
      }
      uVar2 = uRam20111574;
      uVar3 = FUN_0c125c38(0x2cba4880);
      uVar4 = FUN_0c125c38(0x2cba4898);
      uVar5 = FUN_0c125c38(0x2cba486c);
      FUN_0c475f44(uVar2,uVar3,uVar4,uVar5,1);
    }
    return;
  }
  FUN_0c47adfc();
  return;
}


