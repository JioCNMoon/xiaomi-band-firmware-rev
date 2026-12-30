// FUN_0c0e6524 @ 0xc0e6524  (thumb)

int FUN_0c0e6524(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_2c [2];
  
  iVar2 = *(int *)(param_1[4] + 0x18);
  if (iVar2 == 0) {
    iVar2 = FUN_0c124180(0x2cb24b9c,0x1a3,0);
LAB_0c0e65ea:
    FUN_0c126ba0(iVar2);
    iVar4 = -0xb;
  }
  else if (param_3 == 0) {
LAB_0c0e6538:
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0c126a80(iVar2);
    if (-1 < iVar4) {
      iVar3 = iVar2 + 0x38;
      do {
        iVar4 = FUN_0c1263a0(iVar3);
        if (iVar4 == 0) {
          iVar4 = FUN_0c1264a8(iVar3,param_2,param_3);
          uVar1 = FUN_0c126350(iVar3);
          if (uVar1 <= (uint)*(ushort *)(iVar2 + 0x2c) - (uint)*(ushort *)(iVar2 + 0x30)) {
            FUN_0c110b44(iVar2 + 0x4c,4);
          }
          while ((iVar3 = FUN_0c12a2e8(iVar2 + 0x20,aiStack_2c), iVar3 == 0 && (aiStack_2c[0] < 1)))
          {
            FUN_0c1470d0(iVar2 + 0x20);
          }
          FUN_0c126ba0(iVar2);
          return iVar4;
        }
        if ((*(char *)(iVar2 + 0x32) == '\0') && (-1 < (int)((uint)*(byte *)(iVar2 + 0x34) << 0x1f))
           ) {
          FUN_0c126ba0(iVar2);
          goto LAB_0c0e6538;
        }
        if (*param_1 << 0x19 < 0) goto LAB_0c0e65ea;
        FUN_0c126ba0(iVar2);
        iVar4 = FUN_0c146944(iVar2 + 0x14);
      } while ((-1 < iVar4) && (iVar4 = FUN_0c126a80(iVar2), -1 < iVar4));
    }
  }
  return iVar4;
}


