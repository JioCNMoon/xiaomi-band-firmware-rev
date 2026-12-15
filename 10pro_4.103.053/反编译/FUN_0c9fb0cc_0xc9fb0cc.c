// FUN_0c9fb0cc @ 0xc9fb0cc  (thumb)

undefined4 FUN_0c9fb0cc(int param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  undefined4 unaff_r6;
  int aiStack_1c [2];
  undefined4 uVar8;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  bVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  iVar6 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  aiStack_1c[0] = param_2;
  if (iRam200b8060 == 0) {
LAB_0c9fb166:
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar6);
  }
  else {
    iVar6 = (int)*(short *)(iRam200b8060 + 0x50);
    if (0x7e < iVar6) goto LAB_0c9fb166;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    if (param_3 == 0) {
      if (*(int *)(param_2 + 0x14) != 0) {
        iVar6 = 0;
        if (param_2 != *(int *)(iVar3 + 0x8a8)) {
          if (param_2 != *(int *)(iVar3 + 0x8ac)) goto LAB_0c9fb162;
          iVar6 = 1;
        }
        *(undefined4 *)(iVar3 + (iVar6 + 0x22a) * 4) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
LAB_0c9fb162:
      unaff_r6 = 0;
    }
    else {
      if (*(int *)(iVar3 + 0x8a8) == 0) {
        iVar4 = 0x8a8;
        iVar6 = 0;
LAB_0c9fb19e:
        unaff_r6 = 0;
        *(int *)(iVar3 + (iVar6 + 0x22a) * 4) = param_2;
        iVar4 = iVar4 + iVar3;
      }
      else {
        if (*(int *)(iVar3 + 0x8ac) == 0) {
          iVar4 = 0x8ac;
          iVar6 = 1;
          goto LAB_0c9fb19e;
        }
        iVar4 = 0;
        unaff_r6 = 0xfffffff0;
      }
      *(int *)(param_2 + 0x14) = iVar4;
      uVar5 = *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x10);
      if (uVar5 != 0) {
        uVar5 = 1;
      }
      FUN_0ca28594(aiStack_1c,1,uVar5 | 4);
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar7);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return unaff_r6;
      }
      goto LAB_0c9fb17e;
    }
  }
  FUN_0ca3dfe4(0x2ccf7de8,0x1fa,0);
LAB_0c9fb17e:
  FUN_0ca670d4();
  return unaff_r6;
}


