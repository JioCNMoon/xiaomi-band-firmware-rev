// FUN_0c04396a @ 0xc04396a  (thumb)

void FUN_0c04396a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar6;
  undefined4 uVar5;
  
  iVar3 = *(int *)(param_1[4] + 0x1c);
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar6 = iVar3 + 4;
  while ((iVar2 = FUN_0c06f940(iVar6,param_2,param_3), iVar2 == 0 && (-1 < *param_1 << 0x19))) {
    while (iVar2 = FUN_0c06f898(iVar6), iVar2 == 0) {
      FUN_0c03c134(iVar3 + 0x18);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


