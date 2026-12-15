// FUN_0c9fe6a8 @ 0xc9fe6a8  (thumb)

int * FUN_0c9fe6a8(int param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int *piVar9;
  int aiStack_1c [2];
  undefined4 uVar8;
  
  iVar3 = *(int *)(param_1 + 0x14);
  piVar9 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  aiStack_1c[0] = param_2;
  if ((*piVar9 == 0) || (iVar3 == 0)) {
    FUN_0ca3dfe4(0x2ccf7fbc,0x51c,0);
  }
  else {
    bVar7 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    if ((iRam200b8060 != 0) && (*(short *)(iRam200b8060 + 0x50) < 0x7f)) {
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      if (param_3 == 0) {
        if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
          **(undefined4 **)(param_2 + 0x14) = 0;
          *(undefined4 *)(param_2 + 0x14) = 0;
        }
        goto LAB_0c9fe720;
      }
      if (*(int *)(iVar3 + 8) == 0) {
        iVar4 = 8;
        iVar6 = 0;
        goto LAB_0c9fe750;
      }
      if (*(int *)(iVar3 + 0xc) == 0) {
        do {
          iVar4 = 0xc;
          iVar6 = 1;
LAB_0c9fe750:
          *(int *)(iVar3 + (iVar6 + 2) * 4) = aiStack_1c[0];
          *(int *)(aiStack_1c[0] + 0x14) = iVar4 + iVar3;
          uVar5 = *(int *)(iVar3 + 4) + 1;
          if (((int)uVar5 < 0) || ((uint)piVar9[6] <= uVar5)) {
            FUN_0ca3dfe4(0x2ccf7fbc,0xcb,0);
          }
          else {
            iVar3 = piVar9[5] + uVar5 * 0x50;
            if (iVar3 != 0) goto code_r0x0c9fe774;
          }
          iVar3 = FUN_0ca3dfe4(0x2cbc18d8,199);
        } while( true );
      }
      piVar9 = (int *)0xfffffff0;
      goto LAB_0c9fe6f0;
    }
  }
  FUN_0ca3dfe4(0x2ccf6e50,0x21b,0);
  goto LAB_0c9fe73c;
code_r0x0c9fe774:
  if (*(int *)(iVar3 + 4) + *(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8)) {
    FUN_0ca28594(aiStack_1c,1);
  }
LAB_0c9fe720:
  piVar9 = (int *)0x0;
LAB_0c9fe6f0:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar7);
  }
  if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
    if (sVar1 != 1) {
      *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
      return piVar9;
    }
    goto LAB_0c9fe748;
  }
LAB_0c9fe73c:
  FUN_0ca3dfe4(0x2ccf7fbc,0x544,0);
LAB_0c9fe748:
  FUN_0ca670d4();
  return piVar9;
}


