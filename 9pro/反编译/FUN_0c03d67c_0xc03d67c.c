// FUN_0c03d67c @ 0xc03d67c  (thumb)

int FUN_0c03d67c(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  
  if (param_1 != (int *)0x0) goto LAB_0c03d692;
  uVar3 = 0x94;
  do {
    FUN_0c064b8a(0x2c5d905b,uVar3,0);
LAB_0c03d692:
    FUN_0c03bacc();
    if ((int)((uint)*(byte *)(param_1 + 5) << 0x1e) < 0) {
LAB_0c03d69c:
      iVar5 = 0x82;
      goto LAB_0c03d69e;
    }
    if (param_2 == 0) {
      iVar5 = FUN_0c03c134(param_1 + 1);
    }
    else {
      do {
        iVar5 = FUN_0c03d5c4(param_1 + 1,0,param_2);
      } while (iVar5 == -4);
    }
    iVar2 = iRam200b11d0;
    if (iVar5 != 0) {
      iVar5 = -iVar5;
      goto LAB_0c03d69e;
    }
    if ((int)((uint)*(byte *)(param_1 + 5) << 0x1e) < 0) goto LAB_0c03d69c;
    if (*param_1 == 0) {
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getBasePriority();
        bVar4 = (byte)uVar3;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      *param_1 = *(int *)(iRam200b11d0 + 0x7c);
      *(int **)(iVar2 + 0x7c) = param_1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      iVar5 = 0;
LAB_0c03d69e:
      FUN_0c03b900();
      return iVar5;
    }
    uVar3 = 0x3e;
  } while( true );
}


