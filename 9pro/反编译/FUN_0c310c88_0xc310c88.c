// FUN_0c310c88 @ 0xc310c88  (thumb)

int FUN_0c310c88(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = (uint)*(ushort *)(param_2 + 0x14);
  if (param_4 < uVar3) {
    if (uVar3 == 0x43e) {
LAB_0c310d1c:
      iVar1 = write_wdata_citylist(param_1,*(undefined2 **)(param_2 + 4));
      return iVar1;
    }
    if (uVar3 < 0x43f) {
      if (uVar3 < 0x42b) {
        bVar4 = uVar3 == 0x428;
        if (0x428 < uVar3) goto LAB_0c310d1c;
      }
      else {
        bVar4 = uVar3 == 0x43d;
      }
    }
    else {
      if (uVar3 == 0x80b) goto LAB_0c310d1c;
      if (uVar3 < 0x80c) {
        if ((uVar3 != 0x801) && (4 < uVar3 - 0x803)) {
          return 0;
        }
        goto LAB_0c310cf6;
      }
      bVar4 = uVar3 == 0x810;
    }
    if (bVar4) {
LAB_0c310cf6:
      iVar1 = FUN_0c31058c(param_1,**(undefined2 **)(param_2 + 4));
      if (iVar1 != 0) {
        return iVar1;
      }
      if ((uVar3 != 0x428) && (uVar3 != 0x43d)) {
        return 0;
      }
      iVar1 = FUN_0c310a78(param_1);
      return iVar1;
    }
  }
  else if (0x404 < uVar3) {
    uVar2 = 1 << (uVar3 - 0x405 & 0xff);
    if ((uVar2 & 0x1c15406) != 0) goto LAB_0c310cf6;
    if ((uVar2 & 0x100031) != 0) goto LAB_0c310d1c;
  }
  return 0;
}


