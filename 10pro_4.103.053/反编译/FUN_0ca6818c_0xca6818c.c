// FUN_0ca6818c @ 0xca6818c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0ca6818c(uint *param_1,uint param_2)

{
  short sVar1;
  undefined2 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_r6;
  byte unaff_r8;
  undefined4 uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  if ((param_1 == (uint *)0x0) || ((int)param_2 < 0)) {
LAB_0ca68280:
    FUN_0ca3dfe4(0x2ccff41c,0x89,0);
LAB_0ca6828a:
    FUN_0ca3dfe4(0x2ccff41c,0x8f,0);
LAB_0ca68294:
    param_1 = (uint *)FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
  }
  else {
    unaff_r6 = (int *)0x200b8060;
    if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) goto LAB_0ca6828a;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    unaff_r8 = 0;
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      uVar7 = getBasePriority();
      unaff_r8 = (byte)uVar7;
    }
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      setBasePriority(0x80);
    }
    iVar4 = param_1[1] << 0x1d;
    if (-1 < iVar4) {
      uVar6 = *param_1;
      puVar3 = param_1;
      for (; ((int)uVar6 < 0 && (param_2 != 0)); param_2 = (uint)(short)((short)param_2 + -1)) {
        uVar6 = *param_1;
        if ((int)(param_1[1] << 0x1d) < 0) goto LAB_0ca68294;
        if ((int)uVar6 < 0) {
LAB_0ca6826c:
          uVar9 = FUN_0ca67ffc(param_1);
          if ((int)uVar9 < 0) {
LAB_0ca68276:
            FUN_0ca3dfe4(0x2ccff41c,0x51,0);
            goto LAB_0ca68280;
          }
        }
        else {
          if (uVar6 == 0x7fffffff) goto LAB_0ca68276;
          ExclusiveAccess(param_1);
          uVar5 = *param_1;
          if (uVar5 == uVar6) {
            *param_1 = uVar6 + 1;
            puVar3 = (uint *)0x0;
          }
          uVar9 = CONCAT44(uVar5,puVar3);
          if (uVar5 != uVar6 || puVar3 != (uint *)0x0) goto LAB_0ca6826c;
        }
        iVar4 = (int)((ulonglong)uVar9 >> 0x20);
        puVar3 = (uint *)uVar9;
        uVar6 = *param_1;
      }
      uVar6 = *param_1;
      do {
        if ((int)uVar6 < 0) break;
        ExclusiveAccess(param_1);
        uVar5 = *param_1;
        bVar8 = uVar5 == uVar6;
        if (bVar8) {
          *param_1 = param_2;
          iVar4 = 0;
        }
        uVar6 = uVar5;
      } while (!bVar8 || iVar4 != 0);
      goto LAB_0ca68244;
    }
    if (param_2 != 1) {
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccff41c,0x2d);
LAB_0ca682c2:
      iVar4 = FUN_0ca67ffc();
      if (iVar4 < 0) {
        uVar2 = FUN_0ca3dfe4(0x2ccff41c,0x39,uVar7);
        *(undefined2 *)((int)param_1 + 2) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_0ca68244;
    }
    *param_1 = 0xffffffff;
    if (param_1[2] != 0) {
      ExclusiveAccess(param_1);
      if (*param_1 == (*param_1 & 0x7fffffff)) {
        *param_1 = 0x7fffffff;
        goto LAB_0ca68244;
      }
      uVar7 = 0;
      goto LAB_0ca682c2;
    }
  }
  *param_1 = 0x7fffffff;
LAB_0ca68244:
  bVar8 = (bool)isCurrentModePrivileged();
  if (bVar8) {
    setBasePriority((uint)unaff_r8);
  }
  iVar4 = *unaff_r6;
  if ((iVar4 == 0) || (sVar1 = *(short *)(iVar4 + 0x50), sVar1 < 1)) {
    FUN_0ca3dfe4(0x2ccff41c,0xa3,0);
  }
  else if (sVar1 != 1) {
    *(short *)(iVar4 + 0x50) = sVar1 + -1;
    return 0;
  }
  FUN_0ca670d4();
  return 0;
}


