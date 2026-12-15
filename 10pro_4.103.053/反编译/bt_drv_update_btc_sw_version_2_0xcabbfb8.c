// bt_drv_update_btc_sw_version_2 @ 0xcabbfb8  (thumb)

undefined4
bt_drv_update_btc_sw_version_2
          (undefined4 param_1,int param_2,int param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  cVar1 = *(char *)(param_4 + (uint)*param_5);
  uVar4 = (uint)*(ushort *)(param_3 + 0xe);
  if (cVar1 == '\0') {
    if (uVar4 == *(ushort *)(param_3 + 0xc)) {
      *param_5 = *param_5 + 1;
      return 3;
    }
  }
  else if ((uVar4 < *(ushort *)(param_3 + 0xc)) &&
          (*(char *)(*(int *)(param_2 + 8) + uVar4) == cVar1)) {
    *(ushort *)(param_3 + 0xe) = *(ushort *)(param_3 + 0xe) + 1;
    uVar3 = 4;
    param_6 = *param_5 + 1;
    goto LAB_0cabbfea;
  }
  iVar2 = FUN_0caaf2b4(0x2cd0c4e0);
  if (iVar2 != 0) {
    FUN_0c1e805c(0x2cd0c4ec,*(undefined2 *)(param_3 + 0xe),*(undefined2 *)(param_3 + 0xc));
  }
  uVar3 = 0;
  *param_7 = 1;
LAB_0cabbfea:
  *param_5 = param_6;
  return uVar3;
}


