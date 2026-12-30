// FUN_0c043ae0 @ 0xc043ae0  (thumb)

void FUN_0c043ae0(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_2 == 0) {
    FUN_0c06eb08(0x4c,0,param_3,0x80);
  }
  else {
    piVar2 = (int *)FUN_0c06eb28();
    (**(code **)(*piVar2 + 0x14))(piVar2,0x4c,uRam200b3a18,uRam200b3a1c);
    FUN_0c06eae4(0x4c);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


