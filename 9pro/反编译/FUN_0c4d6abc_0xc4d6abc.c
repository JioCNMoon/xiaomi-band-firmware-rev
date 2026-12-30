// FUN_0c4d6abc @ 0xc4d6abc  (thumb)

undefined4
FUN_0c4d6abc(undefined1 *param_1,int param_2,byte *param_3,int param_4,ushort *param_5,
            ushort param_6,undefined1 *param_7)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = (uint)*(ushort *)(param_3 + 8) | (uint)*(byte *)(param_4 + (uint)*param_5) << 8;
  *(short *)(param_3 + 8) = (short)uVar4;
  if (0x400 < uVar4) {
    iVar3 = FUN_0c4ca1c8(0x2c7b6c38);
    if (iVar3 != 0) {
      draw_alipay_select_list(0x2c7b6d24,*(undefined2 *)(param_3 + 8),0x400);
    }
    goto LAB_0c4d6b42;
  }
  *param_5 = *param_5 + 1;
  bVar1 = *(byte *)(*param_3 + 0x2c7b74f8);
  if (bVar1 < 6) {
    switch(bVar1) {
    case 0:
      puVar5 = (undefined4 *)(param_2 + 8);
      break;
    case 1:
      puVar5 = (undefined4 *)(param_2 + 0xc);
      break;
    case 2:
      puVar5 = (undefined4 *)(param_2 + 0x10);
      break;
    case 3:
      puVar5 = (undefined4 *)(param_2 + 0x14);
      break;
    default:
LAB_0c4d6b92:
      iVar3 = FUN_0c4ca1c8(0x2c7b6c38);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b6d5c,*(undefined1 *)(*param_3 + 0x2c7b74f8));
      }
      goto LAB_0c4d6b42;
    case 5:
      puVar5 = (undefined4 *)(param_2 + 0x18);
    }
  }
  else {
    if (bVar1 != 0xf0) goto LAB_0c4d6b92;
    puVar5 = (undefined4 *)(param_2 + 0x1c);
  }
  *(undefined4 **)(param_3 + 4) = puVar5;
  uVar2 = hula_hoop(*(ushort *)(param_3 + 8) + 1);
  *puVar5 = uVar2;
  if (**(int **)(param_3 + 4) != 0) {
    if ((*(short *)(param_3 + 8) == 0) && (*(char *)(*param_3 + 0x2c7b74f8) == -0x10)) {
      uVar4 = FUN_0c4ca1c8(0x2c7b6c38);
      if (2 < uVar4) {
        draw_alipay_select_list(0x2c7b6dcc);
      }
      uVar2 = 0;
      *(undefined1 *)**(undefined4 **)(param_3 + 4) = 0;
      *(undefined1 *)(param_2 + 4) = *param_1;
      *(undefined1 *)(param_2 + 5) = param_1[2];
      *param_7 = 2;
    }
    else {
      uVar2 = 7;
      param_3[10] = 0;
      param_3[0xb] = 0;
    }
    return uVar2;
  }
  iVar3 = FUN_0c4ca1c8(0x2c7b6c38);
  if (iVar3 != 0) {
    draw_alipay_select_list(0x2c7b6d98);
  }
LAB_0c4d6b42:
  *param_7 = 1;
  *param_5 = param_6;
  return 0;
}


