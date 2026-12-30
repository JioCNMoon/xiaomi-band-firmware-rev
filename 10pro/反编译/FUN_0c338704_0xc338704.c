// FUN_0c338704 @ 0xc338704  (thumb)

void FUN_0c338704(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(1,0x2cb651fc,param_2,param_4,param_4);
  if (param_2 != 0) {
    FUN_0c130d20(1,0x2cb65210,param_2);
    iRam20106d08 = param_2;
    uRam20106d0c = 0;
    return;
  }
  FUN_0c130d20(1,0x2cb65220,iRam20106d08);
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c0de130(0x1004c);
  FUN_0c0de0c4();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  iRam20106d08 = param_2;
  uRam20106d0c = 0;
  return;
}


