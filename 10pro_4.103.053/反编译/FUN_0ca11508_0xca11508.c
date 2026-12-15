// FUN_0ca11508 @ 0xca11508  (thumb)

undefined8
FUN_0ca11508(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int in_lr;
  bool bVar6;
  
  puVar5 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  bVar6 = *puVar5 == 0x7fffffff;
  if (bVar6) {
    bVar1 = (bool)hasExclusiveAccess(puVar5);
    in_lr = 1;
    if (bVar1) {
      in_lr = 0;
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar6) {
    bVar6 = in_lr == 0;
  }
  do {
    if ((bVar6) || (iVar2 = FUN_0ca67ca8(puVar5), -1 < iVar2)) {
      iVar2 = FUN_0ca1b43c(puVar5 + 0x34,uVar3,param_3,param_5);
      switch(iVar2) {
      case -0x54:
        iVar2 = -0xe;
        iVar4 = -1;
        break;
      default:
        iVar4 = iVar2 >> 0x1f;
        if (-1 < iVar4) {
          *(int *)(param_1 + 8) = iVar2;
          *(int *)(param_1 + 0xc) = iVar4;
        }
        break;
      case -0x3d:
        iVar2 = -0x3d;
        iVar4 = -1;
        break;
      case -0x27:
        iVar2 = -0x27;
        iVar4 = -1;
        break;
      case -0x24:
        iVar2 = -0x24;
        iVar4 = -1;
        break;
      case -0x1c:
        iVar2 = -0x1c;
        iVar4 = -1;
        break;
      case -0x1b:
        iVar2 = -0x1b;
        iVar4 = -1;
        break;
      case -0x16:
        iVar2 = -0x16;
        iVar4 = -1;
        break;
      case -0x15:
        iVar2 = -0x15;
        iVar4 = -1;
        break;
      case -0x14:
        iVar2 = -0x14;
        iVar4 = -1;
        break;
      case -0x11:
        iVar2 = -0x11;
        iVar4 = -1;
        break;
      case -0xc:
        iVar2 = -0xc;
        iVar4 = -1;
        break;
      case -9:
        iVar2 = -9;
        iVar4 = -1;
        break;
      case -5:
        iVar2 = -5;
        iVar4 = -1;
        break;
      case -2:
        iVar2 = -2;
        iVar4 = -1;
      }
      ExclusiveAccess(puVar5);
      bVar6 = *puVar5 != (*puVar5 & 0x7fffffff);
      if (!bVar6) {
        *puVar5 = 0x7fffffff;
        param_1 = 0;
      }
      if (bVar6 || param_1 != 0) {
        FUN_0ca67ffc(puVar5);
      }
LAB_0ca115c2:
      return CONCAT44(iVar4,iVar2);
    }
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      iVar4 = iVar2 >> 0x1f;
      goto LAB_0ca115c2;
    }
    bVar6 = *puVar5 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar5), bVar6)) {
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  } while( true );
}


