// FUN_0c03bd40 @ 0xc03bd40  (thumb)

ulonglong FUN_0c03bd40(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  int iVar6;
  undefined4 uVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    param_1 = FUN_0c064b8a(0x2c5d8e86,0xc5);
  }
  iVar2 = iRam200b0e7c;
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
  uVar5 = iRam200b0e68 - 1U & param_1;
  iVar6 = *(int *)(iRam200b0e7c + uVar5 * 4);
  if ((iVar6 == 0) || (*(uint *)(iVar6 + 0xc) != param_1)) {
    uVar4 = 0xfffffffd;
  }
  else {
    *param_2 = uRam200afb10;
    uVar4 = 0;
    param_2[1] = *(undefined4 *)(*(int *)(iVar2 + uVar5 * 4) + 0x80);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return (ulonglong)CONCAT14(bVar3,uVar4);
}


