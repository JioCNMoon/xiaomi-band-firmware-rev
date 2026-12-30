// FUN_0c1464a4 @ 0xc1464a4  (thumb)

undefined4 FUN_0c1464a4(uint param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 uVar7;
  
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar2 = FUN_0c145910();
  if (iVar2 != 0) {
    FUN_0c146770();
  }
  if (param_2 == (undefined8 *)0x0) {
    FUN_0c124180(0x2cb2c0b8,0xfb,0);
  }
  else {
    FUN_0c145910(param_1);
    FUN_0c146770();
    iVar2 = iRam200b24b0;
    uVar4 = iRam200b24ac - 1U & param_1;
    iVar3 = *(int *)(iRam200b24b0 + uVar4 * 4);
    if ((iVar3 != 0) && (*(uint *)(iVar3 + 0x2c) == param_1)) {
      uVar7 = 0;
      *param_2 = uRam200f6300;
      iVar2 = *(int *)(iVar2 + uVar4 * 4);
      uVar5 = *(undefined4 *)(iVar2 + 0x9c);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(iVar2 + 0x98);
      *(undefined4 *)((int)param_2 + 0xc) = uVar5;
      goto LAB_0c1464fc;
    }
  }
  uVar7 = 0xfffffffd;
LAB_0c1464fc:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return uVar7;
}


