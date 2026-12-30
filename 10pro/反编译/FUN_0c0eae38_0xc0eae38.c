// FUN_0c0eae38 @ 0xc0eae38  (thumb)

undefined4 FUN_0c0eae38(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar6;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if ((iVar5 == 0) || (param_2 == 0)) {
    uVar6 = 0xffffffed;
  }
  else {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_3 == 0) {
      if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
        **(undefined4 **)(param_2 + 0x14) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2 & 0xff);
        }
      }
    }
    else {
      if (*(int *)(iVar5 + 0xb0) == 0) {
        uVar9 = 1;
        uVar8 = 0;
      }
      else {
        if (*(int *)(iVar5 + 0xb4) == 0) goto LAB_0c0eaf3e;
        if (*(int *)(iVar5 + 0xb8) == 0) {
          uVar8 = 2;
          uVar9 = 3;
        }
        else {
          if (*(int *)(iVar5 + 0xbc) != 0) {
            *(undefined4 *)(param_2 + 0x14) = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar2 & 0xff);
            }
            return 0xfffffff0;
          }
          uVar8 = 3;
          uVar9 = 4;
        }
      }
      while( true ) {
        *(int *)(iVar5 + (uVar8 + 0x2c) * 4) = param_2;
        iVar7 = iVar5 + (uVar8 + 0x2c) * 4;
        *(int *)(param_2 + 0x14) = iVar7;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2 & 0xff);
        }
        lv_cache_entry_dec_ref(iVar5 + 0x44);
        iVar3 = *(short *)(iVar5 + 0x54) + 1;
        if (*(short *)(iVar5 + 0x58) <= iVar3) {
          iVar3 = 0;
        }
        iVar3 = *(short *)(iVar5 + 0x56) - iVar3;
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        uVar10 = iVar3 << 2;
        FUN_0c12697c(iVar5 + 0x44);
        lv_cache_entry_dec_ref(iVar5 + 0x60);
        uVar2 = (uint)*(short *)(iVar5 + 0x72);
        if ((int)*(short *)(iVar5 + 0x70) != uVar2) {
          uVar10 = uVar10 | 1;
        }
        FUN_0c12697c(iVar5 + 0x60);
        if (uVar8 < uVar9) break;
        FUN_0c124180(0x2cb251e8,0xd6,0);
        param_2 = extraout_r1;
LAB_0c0eaf3e:
        uVar8 = 1;
        uVar9 = 2;
      }
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar4 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c145eb4();
      FUN_0c110b44(iVar7,1,uVar10);
      FUN_0c145ee8();
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}


