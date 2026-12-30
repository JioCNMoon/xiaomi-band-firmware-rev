// FUN_0c54fb6c @ 0xc54fb6c  (thumb)

void FUN_0c54fb6c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  
  iVar1 = *unaff_r4;
  if ((iVar1 != 0) && (param_2 == 0x12)) {
    if (iRam2011ad78 != 0) {
      func_0x0c4c8de8(iRam2011ad78);
      iVar1 = *unaff_r4;
    }
    uVar2 = func_0x0c4c7f80(iVar1);
    func_0x0c4c8980(uRam2011ad74,0,0x3fc);
    FUN_0c549494();
    FUN_0c54f1dc(*unaff_r4);
    func_0x0c4c9420(*unaff_r4,uVar2,0);
    uVar2 = FUN_0c9a72dc(*unaff_r4);
    uVar3 = FUN_0c125c38(0x2cbd2824);
    FUN_0c40a950(uVar2,uVar3);
    return;
  }
  return;
}


