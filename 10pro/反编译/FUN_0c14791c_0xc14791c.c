// FUN_0c14791c @ 0xc14791c  (thumb)

undefined4 FUN_0c14791c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  
  iVar2 = iRam200b24d4;
  if (param_3 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(iRam200b24d4 + 0x74);
    *param_3 = *(undefined4 *)(iRam200b24d4 + 0x70);
    param_3[1] = uVar3;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar4 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_1 == 2) {
    FUN_0c12a4e0(iVar2 + 0x70,iVar2 + 0x70,param_2,param_2,param_4);
  }
  else if (param_1 == 3) {
    uVar3 = param_2[1];
    *(undefined4 *)(iVar2 + 0x70) = *param_2;
    *(undefined4 *)(iVar2 + 0x74) = uVar3;
  }
  else {
    if (param_1 != 1) {
      uVar3 = 0xffffffea;
      goto LAB_0c14795a;
    }
    FUN_0c12a524(iVar2 + 0x70,iVar2 + 0x70,param_2);
  }
  uVar3 = 0;
LAB_0c14795a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  FUN_0c148038();
  return uVar3;
}


