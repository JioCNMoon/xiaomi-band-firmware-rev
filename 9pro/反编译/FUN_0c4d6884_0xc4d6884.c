// FUN_0c4d6884 @ 0xc4d6884  (thumb)

undefined4
FUN_0c4d6884(undefined4 param_1,int param_2,int param_3,int param_4,ushort *param_5,ushort param_6,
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
    goto LAB_0c4d68b4;
  }
  iVar2 = FUN_0c4ca1c8(0x2c7b6c38);
  if (iVar2 != 0) {
    draw_alipay_select_list
              (0x2c7b6c44,*(undefined2 *)(param_3 + 0xe),*(undefined2 *)(param_3 + 0xc));
  }
  uVar3 = 0;
  *param_7 = 1;
LAB_0c4d68b4:
  *param_5 = param_6;
  return uVar3;
}


