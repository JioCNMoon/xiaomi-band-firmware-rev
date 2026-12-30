// FUN_0c324b28 @ 0xc324b28  (thumb)

void FUN_0c324b28(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam201056d8;
  if (cRam20105658 == '\0') {
    return;
  }
  if ((iRam201056d8 != 0) && (iVar3 = *(int *)(iRam201056d8 + 0x2c), iVar3 != 0)) {
    iVar2 = iRam201056d8 + 0x1238;
    if ((param_2 != 0) && (2 < param_2 - 2U)) {
      return;
    }
    FUN_0c130bd8(iVar2,param_1,199);
    *(undefined4 *)(iVar1 + 0x1338) = 0;
    (**(code **)(iVar1 + 0x20))(iVar3,iVar2,0x128);
    FUN_0c135d0c(5000);
    func_0x0c4c8980(iVar2,0,200);
    return;
  }
  FUN_0c130d20(3,0x2cb60740,0x2cb7af00);
  return;
}


