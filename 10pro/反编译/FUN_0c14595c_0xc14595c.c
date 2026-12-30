// FUN_0c14595c @ 0xc14595c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c145a2e) */
/* WARNING: Removing unreachable block (ram,0x0c145a30) */

undefined4 FUN_0c14595c(int *param_1,int param_2)

{
  undefined4 *extraout_r1;
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar6;
  undefined4 uVar5;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*param_1 == 0) && (param_1[1] == 0)) {
    v0F(param_1[0xb]);
    if (param_1[0xb] == 0) {
      iVar1 = param_1[0x19];
    }
    else {
      bVar4 = 0;
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        setBasePriority(0x80);
      }
      uVar3 = iRam200b24ac - 1U & param_1[0xb];
      iVar1 = *(int *)(iRam200b24b0 + uVar3 * 4);
      uVar2 = *(uint *)(iVar1 + 0x98);
      bVar6 = uRam200f6300 < uVar2;
      uRam200f6300 = uRam200f6300 - uVar2;
      iRam200f6304 = (iRam200f6304 - *(int *)(iVar1 + 0x9c)) - (uint)bVar6;
      *(undefined4 *)(iRam200b24b0 + uVar3 * 4) = 0;
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        setBasePriority((uint)bVar4);
      }
      iVar1 = param_1[0x19];
    }
    if (iVar1 != 0) {
      FUN_0c0e0044(param_1,param_2);
    }
    FUN_0c142944(param_1);
    FUN_0c149704(param_1);
    if ((param_2 == 0) && (param_1[0x3d] != 0)) {
      *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) | 4;
      return 0;
    }
    if (param_1[0x10] << 0x10 < 0) {
      aod_alarm_cb(param_1);
      return 0;
    }
    return 0;
  }
  FUN_0c124180(0x2cb2bf04,0x70,0);
  if (extraout_r1 == (undefined4 *)0x0) {
    uVar5 = 0xffffffea;
  }
  else {
    FUN_0c145eb4();
    iVar1 = iRam200b24d4;
    if ((*(int *)(iRam200b24d4 + 0x2c) == 0xf) || (iVar1 = FUN_0c145910(0xf), iVar1 != 0)) {
      uVar5 = FUN_0c145ad0(iVar1,*extraout_r1);
    }
    else {
      uVar5 = 0xfffffffd;
    }
    FUN_0c145ee8();
  }
  return uVar5;
}


