// FUN_0c749bb8 @ 0xc749bb8  (thumb)

int FUN_0c749bb8(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bStack_45;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar3 = param_2;
  if (199 < param_2) {
    uVar3 = 200;
  }
  uRam2013c108 = 1;
  uRam2013c03c = param_2;
  func_0x0c4c8db0(0x2013c040,param_1,uVar3);
  uRam2013c108 = 0;
  iStack_40 = iRam2cd9fc00;
  iStack_3c = iRam2cd9fc04;
  iStack_38 = iRam2cd9fc08;
  iStack_34 = iRam2cd9fc0c;
  iStack_30 = iRam2cd9fc10;
  iStack_2c = iRam2cd9fc14;
  FUN_0c72a26c(0x18,0x2cd9fbcc);
  uStack_44 = FUN_0c74ae78(param_1,&bStack_45,1);
  if (uStack_44 != param_2) {
    FUN_0c72a308(0x18,0x2cd9fbcc);
    return 0;
  }
  param_1 = param_1 + (uint)bStack_45;
  for (iVar4 = uStack_44 - bStack_45; iVar4 != 0; iVar4 = iVar4 - uStack_44) {
    iVar1 = param_1 + 3;
    uVar3 = (*(ushort *)(param_1 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 1) >> 8);
    if (uVar3 == 1) {
      uStack_44 = 0x10;
      iVar1 = FUN_0c74997c(iVar1,&iStack_38,&uStack_44,3);
      iVar4 = iStack_38;
      if (iStack_38 - 0x1201U < 4) {
        if (iStack_34 == 0x10000000) {
          iVar2 = FUN_0c130b48(&iStack_30,&iStack_40,8);
          if (iVar2 == 0) {
            uStack_44 = 0x10;
            FUN_0c74997c(iVar1 + 3 + param_1,&iStack_38,&uStack_44,3);
            goto LAB_0c749c76;
          }
          if (uStack_44 != 0x10) {
            if (param_3 != (int *)0x0) goto LAB_0c749cb8;
            goto LAB_0c749cdc;
          }
        }
        else if (uStack_44 != 0x10) break;
        if (param_3 != (int *)0x0) {
          *param_3 = iStack_38;
          param_3[1] = iStack_34;
          param_3[2] = iStack_30;
          param_3[3] = iStack_2c;
        }
        goto FUN_0c749ce0;
      }
LAB_0c749c76:
      if (uStack_44 == 0x10) {
        if (((iStack_34 != 0x10000000) || (iStack_30 != iStack_40)) || (iStack_2c != iStack_3c))
        break;
        if (iStack_38 != 0x1123) goto LAB_0c749c84;
        iStack_38 = 0x1118;
        if (param_3 == (int *)0x0) goto LAB_0c749d4c;
      }
      else if (iStack_38 == 0x1123) {
        iStack_38 = 0x1118;
        if (param_3 == (int *)0x0) goto LAB_0c749cc8;
      }
      else {
LAB_0c749c84:
        if (iStack_38 != 0x1119) break;
        iStack_38 = 0x1118;
        if (param_3 == (int *)0x0) goto LAB_0c749cdc;
      }
      iStack_38 = 0x1118;
      *param_3 = 0x1118;
      param_3[1] = iStack_34;
      param_3[2] = iStack_30;
      param_3[3] = iStack_2c;
      goto LAB_0c749cdc;
    }
    if (uVar3 == 9) {
      uStack_44 = 0x10;
      FUN_0c74997c(iVar1,&iStack_38,&uStack_44,3);
      break;
    }
    iVar1 = FUN_0c74ae78(iVar1,0,1);
    uStack_44 = iVar1 + 3;
    param_1 = param_1 + uStack_44;
  }
  iVar4 = iStack_38;
  if (param_3 != (int *)0x0) {
LAB_0c749cb8:
    *param_3 = iStack_38;
    param_3[1] = iStack_34;
    param_3[2] = iStack_30;
    param_3[3] = iStack_2c;
  }
  if (iVar4 != 0) {
LAB_0c749cdc:
    if (uStack_44 == 0x10) {
FUN_0c749ce0:
      if (iStack_34 == 0x10000000) {
LAB_0c749d4c:
        if ((iStack_30 == iStack_40) && (iStack_2c == iStack_3c)) goto LAB_0c749cc8;
      }
      iStack_38 = 0;
    }
  }
LAB_0c749cc8:
  FUN_0c72a308(0x18,0x2cd9fbcc);
  return iStack_38;
}


