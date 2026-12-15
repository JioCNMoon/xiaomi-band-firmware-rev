// FUN_0c92cc10 @ 0xc92cc10  (thumb)

undefined4 FUN_0c92cc10(void)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int *piVar9;
  int aiStack_2c [2];
  undefined4 uVar8;
  
  iVar5 = FUN_0ca1d280(0x2ccdfa44,3,0x1b6,0);
  if (-1 < iVar5) {
LAB_0c92cc36:
    while( true ) {
      while (iVar6 = FUN_0ca65968(iVar5,aiStack_2c,4,0), iVar6 < 0) {
        FUN_0ca4ef40(0x1404,0,0x2ccdfb50,0x2ce0baa8,iVar6);
      }
      iVar6 = aiStack_2c[0];
      FUN_0ca4ef40(0x1403,0,0x2ccdfb98,0x2ce0baa8,iRam200ebb70,aiStack_2c[0]);
      if (iRam200ebb70 != aiStack_2c[0]) break;
      FUN_0ca4ef40(0x1404,0,0x2ccdfbc8,0x2ce0baa8,iRam200ebb70,iVar6);
      if (-1 < aiStack_2c[0]) {
        if (iRam200ebb64 << 0x1d < 0) goto LAB_0c92cd9e;
        if (iRam200ebb60 < 0) {
          FUN_0ca67ffc(0x200ebb60);
        }
        else if (iRam200ebb60 != 0x7fffffff) {
          iRam200ebb60 = iRam200ebb60 + 1;
          ExclusiveAccess(0x200ebb60);
        }
      }
    }
    if (aiStack_2c[0] == 0) {
      iVar6 = iRam200eba7c;
      if (iRam200eba7c != 0x200eba78) {
        do {
          (**(code **)(*(int *)(iVar6 + 8) + 0xc))(*(int *)(iVar6 + 8),1,0);
          iVar6 = *(int *)(iVar6 + 4);
          iVar4 = iRam200eba7c;
        } while (iVar6 != 0x200eba78);
        for (; iVar4 != 0x200eba78; iVar4 = *(int *)(iVar4 + 4)) {
          (**(code **)(*(int *)(iVar4 + 8) + 0x10))(*(int *)(iVar4 + 8),1,0);
        }
      }
LAB_0c92ccb2:
      if (iRam200ebb64 << 0x1d < 0) goto LAB_0c92cd9e;
      if (iRam200ebb60 < 0) {
        FUN_0ca67ffc(0x200ebb60);
      }
      else if (iRam200ebb60 != 0x7fffffff) {
        iRam200ebb60 = iRam200ebb60 + 1;
        ExclusiveAccess(0x200ebb60);
      }
    }
    else if (aiStack_2c[0] - 1U < 3) {
      if (piRam200eba78 != (int *)0x200eba78) {
        cVar2 = (char)aiStack_2c[0];
        piVar9 = piRam200eba78;
        do {
          (**(code **)(piVar9[2] + 0xc))(piVar9[2],1,(int)cVar2);
          piVar9 = (int *)*piVar9;
          piVar3 = piRam200eba78;
        } while (piVar9 != (int *)0x200eba78);
        for (; piVar3 != (int *)0x200eba78; piVar3 = (int *)*piVar3) {
          (**(code **)(piVar3[2] + 0x10))(piVar3[2],1,(int)cVar2);
        }
      }
      goto LAB_0c92ccb2;
    }
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (-1 < aiStack_2c[0]) {
      iRam200ebb70 = aiStack_2c[0];
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
    goto LAB_0c92cc36;
  }
LAB_0c92cdaa:
  FUN_0ca4ef40(0x1403,0,0x2ccdfb1c,0x2ce0baa8);
  FUN_0ca45e9c();
  FUN_0ca6ab88();
  return 0;
LAB_0c92cd9e:
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
  goto LAB_0c92cdaa;
}


