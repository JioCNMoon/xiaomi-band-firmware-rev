// FUN_0c202a94 @ 0xc202a94  (thumb)

int FUN_0c202a94(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  
  iVar1 = FUN_0c206ce8(param_1,param_3[1]);
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = (**(code **)(param_1 + 0x20))(param_1);
  if (iVar2 == 0) {
    iVar5 = -1;
    goto LAB_0c202b7a;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x58c);
  iVar3 = FUN_0ca284b8(iVar1,0x401);
  *(int *)(param_1 + 0x58c) = iVar3;
  if (iVar3 < 0) {
    if (param_4 != 0) {
      uVar4 = *param_3;
      pcVar10 = *(code **)(param_1 + 0x18);
      puVar6 = (undefined4 *)FUN_0ca40254();
      (*pcVar10)(param_1,0x2cd8065c,uVar4,0x2cc40378,*puVar6);
    }
    FUN_0c206d5c(iVar1);
    *(undefined4 *)(param_1 + 0x58c) = uVar11;
    return -1;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x47c);
  *(int *)(param_1 + 0x47c) = param_2 + -1;
  uVar8 = *(undefined4 *)(param_1 + 0x480);
  *(undefined4 **)(param_1 + 0x480) = param_3 + 1;
  uVar4 = uVar7;
  if (param_4 == 0) {
    do {
      while( true ) {
        uVar4 = FUN_0ca27eb8(iVar3,uVar4,0,0,1);
        *(undefined4 *)(param_1 + 0x590) = uVar4;
        *(undefined2 *)(param_1 + 0x594) = 0;
        iVar5 = FUN_0c209f08(iVar2,0x100,*(undefined4 *)(param_1 + 0x58c),0xffffffff);
        if (iVar5 < 0) goto LAB_0c202be8;
        uVar9 = (uint)*(byte *)(param_1 + 0x584);
        if (-1 < (int)(uVar9 << 0x1e)) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbe8de4,iVar2);
          uVar9 = (uint)*(byte *)(param_1 + 0x584);
        }
        if (-1 < (int)(uVar9 << 0x1f)) break;
        FUN_0c2026a0(param_1,iVar2);
        iVar3 = *(int *)(param_1 + 0x58c);
        uVar4 = extraout_r1;
      }
      uVar12 = FUN_0c2026a0(param_1,iVar2);
      iVar5 = (int)uVar12;
      iVar3 = *(int *)(param_1 + 0x58c);
      uVar4 = (int)((ulonglong)uVar12 >> 0x20);
    } while (-1 < iVar5);
  }
  else {
    do {
      while( true ) {
        iVar5 = FUN_0ca27eb8(iVar3,1,0,0,1);
        *(undefined2 *)(param_1 + 0x594) = 0;
        *(int *)(param_1 + 0x590) = iVar5;
        if (iVar5 < 0) {
          pcVar10 = *(code **)(param_1 + 0x18);
          puVar6 = (undefined4 *)FUN_0ca40254();
          (*pcVar10)(param_1,0x2cd8065c,0x2cbe381c,0x2cbd8b4c,*puVar6);
        }
        iVar5 = FUN_0c209f08(iVar2,0x100,*(undefined4 *)(param_1 + 0x58c),0xffffffff);
        if (iVar5 < 0) goto LAB_0c202be8;
        uVar9 = (uint)*(byte *)(param_1 + 0x584);
        if (-1 < (int)(uVar9 << 0x1e)) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbe8de4,iVar2);
          uVar9 = (uint)*(byte *)(param_1 + 0x584);
        }
        if (-1 < (int)(uVar9 << 0x1f)) break;
        FUN_0c2026a0(param_1,iVar2);
        iVar3 = *(int *)(param_1 + 0x58c);
      }
      iVar5 = FUN_0c2026a0(param_1,iVar2);
      iVar3 = *(int *)(param_1 + 0x58c);
    } while (-1 < iVar5);
  }
LAB_0c202b64:
  FUN_0ca2661c(iVar3);
  *(undefined4 *)(param_1 + 0x58c) = uVar11;
  *(undefined4 *)(param_1 + 0x47c) = uVar7;
  *(undefined4 *)(param_1 + 0x480) = uVar8;
LAB_0c202b7a:
  FUN_0c206d5c(iVar1);
  return iVar5;
LAB_0c202be8:
  iVar3 = *(int *)(param_1 + 0x58c);
  goto LAB_0c202b64;
}


