// FUN_0c146df8 @ 0xc146df8  (thumb)

int FUN_0c146df8(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  byte unaff_r5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = iRam200b24d4;
  if ((param_1 == 0) || (param_3 == (uint *)0x0)) {
    FUN_0c124180(0x2cb2c1fc,99,0);
LAB_0c146eec:
    FUN_0c124180(0x2cb2c1fc,100,0);
  }
  else {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 != 0) goto LAB_0c146eec;
    unaff_r5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      unaff_r5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar3 = FUN_0c146bfc();
    if (iVar3 == 0) goto LAB_0c146e68;
    if (param_3[2] < 1000000000) {
      if (param_2 == 0) {
        FUN_0c1420c4(param_3,&uStack_28);
        FUN_0c14a0d0(iVar2 + 0x48,extraout_r1,uStack_28,uStack_24,&UNK_0c2070a5,iVar2);
      }
      else {
        uVar7 = *param_3;
        uVar5 = param_3[1];
        uVar4 = (param_3[2] + 99999) / 100000;
        FUN_0c14a0d0(iVar2 + 0x48,&UNK_0c2070a5,uVar7 * 10000 + uVar4,
                     ((uVar5 + (((((uVar5 + (uVar5 << 2 | uVar7 >> 0x1e) +
                                            (uint)CARRY4(uVar7 * 4,uVar7)) * 8 | uVar7 * 5 >> 0x1d)
                                 - uVar5) - (uint)(uVar7 * 0x28 < uVar7)) * 0x10 |
                               uVar7 * 0x27 >> 0x1c) + (uint)CARRY4(uVar7 * 0x270,uVar7)) * 0x10 |
                     uVar7 * 0x271 >> 0x1c) + (uint)CARRY4(uVar7 * 10000,uVar4),&UNK_0c2070a5,iVar2)
        ;
      }
      iVar3 = FUN_0c146944(param_1);
      J03n(iVar2 + 0x48);
      goto LAB_0c146e68;
    }
  }
  iVar3 = -0x16;
LAB_0c146e68:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r5);
  }
  return iVar3;
}


