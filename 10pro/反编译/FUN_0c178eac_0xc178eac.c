// FUN_0c178eac @ 0xc178eac  (thumb)

int FUN_0c178eac(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined8 uVar10;
  
  iVar1 = loca_id(param_1,param_3);
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = (**(code **)(param_1 + 0x20))(param_1);
  if (iVar2 == 0) {
    iVar4 = -1;
    goto LAB_0c178f68;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x480);
  uVar10 = FUN_0c110a98(iVar1,0x401);
  iVar6 = (int)uVar10;
  *(int *)(param_1 + 0x480) = iVar6;
  if (iVar6 < 0) {
    if (param_4 != 0) {
      pcVar9 = *(code **)(param_1 + 0x18);
      puVar5 = (undefined4 *)FUN_0c1245bc();
      (*pcVar9)(param_1,0x2ccdb138,param_2,0x2cb81f88,*puVar5);
    }
    FUN_0c17cf4c(iVar1);
    *(undefined4 *)(param_1 + 0x480) = uVar8;
    return -1;
  }
  if (param_4 == 0) {
    do {
      while( true ) {
        uVar3 = FUN_0c110524((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0,1);
        *(undefined4 *)(param_1 + 0x484) = uVar3;
        *(undefined2 *)(param_1 + 0x488) = 0;
        iVar4 = FUN_0c17fd58(iVar2,0x100,*(undefined4 *)(param_1 + 0x480),0xffffffff);
        if (iVar4 < 0) goto LAB_0c178fd6;
        uVar7 = (uint)*(byte *)(param_1 + 0x478);
        if (-1 < (int)(uVar7 << 0x1e)) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cb417c4,iVar2);
          uVar7 = (uint)*(byte *)(param_1 + 0x478);
        }
        if (-1 < (int)(uVar7 << 0x1f)) break;
        FUN_0c178a84(param_1,iVar2);
        uVar10 = CONCAT44(extraout_r1,*(undefined4 *)(param_1 + 0x480));
      }
      uVar10 = FUN_0c178a84(param_1,iVar2);
      iVar4 = (int)uVar10;
      iVar6 = *(int *)(param_1 + 0x480);
      uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),iVar6);
    } while (-1 < iVar4);
  }
  else {
    do {
      while( true ) {
        iVar4 = FUN_0c110524(iVar6,1,0,0,1);
        *(undefined2 *)(param_1 + 0x488) = 0;
        *(int *)(param_1 + 0x484) = iVar4;
        if (iVar4 < 0) {
          pcVar9 = *(code **)(param_1 + 0x18);
          puVar5 = (undefined4 *)FUN_0c1245bc();
          (*pcVar9)(param_1,0x2ccdb138,0x2cb3c47c,0x2cb2d398,*puVar5);
        }
        iVar4 = FUN_0c17fd58(iVar2,0x100,*(undefined4 *)(param_1 + 0x480),0xffffffff);
        if (iVar4 < 0) goto LAB_0c178fd6;
        uVar7 = (uint)*(byte *)(param_1 + 0x478);
        if (-1 < (int)(uVar7 << 0x1e)) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cb417c4,iVar2);
          uVar7 = (uint)*(byte *)(param_1 + 0x478);
        }
        if (-1 < (int)(uVar7 << 0x1f)) break;
        FUN_0c178a84(param_1,iVar2);
        iVar6 = *(int *)(param_1 + 0x480);
      }
      iVar4 = FUN_0c178a84(param_1,iVar2);
      iVar6 = *(int *)(param_1 + 0x480);
    } while (-1 < iVar4);
  }
LAB_0c178f5e:
  FUN_0c0f9e48(iVar6);
  *(undefined4 *)(param_1 + 0x480) = uVar8;
LAB_0c178f68:
  FUN_0c17cf4c(iVar1);
  return iVar4;
LAB_0c178fd6:
  iVar6 = *(int *)(param_1 + 0x480);
  goto LAB_0c178f5e;
}


