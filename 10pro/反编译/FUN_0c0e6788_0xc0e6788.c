// FUN_0c0e6788 @ 0xc0e6788  (thumb)

int FUN_0c0e6788(uint *param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint unaff_r5;
  int unaff_r6;
  int iStack_1c;
  
  uVar3 = param_1[4];
  iVar5 = *(int *)(uVar3 + 0x18);
  iStack_1c = param_2;
  if ((iVar5 == 0) || (param_2 == 0)) {
    uVar1 = FUN_0c124180(0x2cb24b9c,0x29d,0);
LAB_0c0e6840:
    iVar4 = (uint)*(ushort *)(iVar5 + 0x2c) - (uint)*(ushort *)(iVar5 + 0x30);
    uVar2 = (uint)((int)(uint)uVar1 < iVar4) << 2;
    if (((int)(uVar3 << 0x1f) < 0) && (*(ushort *)(iVar5 + 0x2e) < unaff_r5)) {
      uVar2 = uVar2 | 1;
    }
    else if ((unaff_r5 == 0) && (*(char *)(iVar5 + 0x32) == '\0')) {
      uVar2 = uVar2 | 0x10;
    }
    if ((((int)(uint)uVar1 < iVar4) && (-1 < (int)((uint)*(byte *)(iVar5 + 0x34) << 0x1f))) &&
       (*(char *)(iVar5 + 0x33) == '\0')) {
      uVar2 = uVar2 | 8;
    }
  }
  else {
    unaff_r6 = FUN_0c126a80(iVar5);
    if (unaff_r6 < 0) {
      return unaff_r6;
    }
    if (param_3 == 0) {
      if (*(undefined4 **)(iStack_1c + 0x14) == (undefined4 *)0x0) {
        unaff_r6 = -5;
      }
      else {
        **(undefined4 **)(iStack_1c + 0x14) = 0;
        *(undefined4 *)(iStack_1c + 0x14) = 0;
      }
      goto LAB_0c0e67e8;
    }
    iVar4 = *(int *)(iVar5 + 0x4c);
    if (iVar4 != 0) {
      if (*(int *)(iVar5 + 0x50) == 0) {
        iVar4 = 1;
      }
      else if (*(int *)(iVar5 + 0x54) == 0) {
        iVar4 = 2;
      }
      else {
        if (*(int *)(iVar5 + 0x58) != 0) {
          *(undefined4 *)(iStack_1c + 0x14) = 0;
          FUN_0c126ba0(iVar5);
          return -0x10;
        }
        iVar4 = 3;
      }
    }
    *(int *)(iVar5 + iVar4 * 4 + 0x4c) = iStack_1c;
    *(int *)(iStack_1c + 0x14) = iVar5 + (iVar4 + 0x13) * 4;
    uVar1 = FUN_0c126350(iVar5 + 0x38);
    uVar3 = *param_1;
    unaff_r5 = (uint)uVar1;
    if ((uVar3 & 2) != 0) goto LAB_0c0e6840;
    if ((uVar3 & 1) == 0) {
      uVar2 = 0;
      if (unaff_r5 == 0) {
LAB_0c0e6898:
        uVar2 = (uint)(*(char *)(iVar5 + 0x32) == '\0') << 4;
      }
    }
    else if (*(ushort *)(iVar5 + 0x2e) < unaff_r5) {
      uVar2 = 1;
    }
    else {
      if (unaff_r5 == 0) goto LAB_0c0e6898;
      uVar2 = 0;
    }
  }
  FUN_0c110b44(&iStack_1c,1,uVar2);
LAB_0c0e67e8:
  FUN_0c126ba0(iVar5);
  return unaff_r6;
}


