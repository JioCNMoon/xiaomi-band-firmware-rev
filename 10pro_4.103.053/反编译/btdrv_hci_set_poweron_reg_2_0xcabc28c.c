// btdrv_hci_set_poweron_reg_2 @ 0xcabc28c  (thumb)

undefined4
btdrv_hci_set_poweron_reg_2
          (undefined1 *param_1,int param_2,byte *param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = (uint)*(ushort *)(param_3 + 8) | (uint)*(byte *)(param_4 + (uint)*param_5) << 8;
  *(short *)(param_3 + 8) = (short)uVar4;
  if (0x400 < uVar4) {
    iVar3 = FUN_0caaf2b4(0x2cd0c4e0);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd0c740,*(undefined2 *)(param_3 + 8),0x400);
    }
    goto LAB_0cabc2da;
  }
  *param_5 = *param_5 + 1;
  bVar1 = *(byte *)(*param_3 + 0x2ce4701c);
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
LAB_0cabc344:
      iVar3 = FUN_0caaf2b4(0x2cd0c4e0);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd0c778,*(undefined1 *)(*param_3 + 0x2ce4701c));
      }
      goto LAB_0cabc2da;
    case 5:
      puVar5 = (undefined4 *)(param_2 + 0x18);
    }
  }
  else {
    if (bVar1 != 0xf0) goto LAB_0cabc344;
    puVar5 = (undefined4 *)(param_2 + 0x1c);
  }
  *(undefined4 **)(param_3 + 4) = puVar5;
  uVar2 = FUN_0c914ed4(*(ushort *)(param_3 + 8) + 1);
  *puVar5 = uVar2;
  if (**(int **)(param_3 + 4) != 0) {
    if ((*(short *)(param_3 + 8) == 0) && (*(char *)(*param_3 + 0x2ce4701c) == -0x10)) {
      uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
      if (2 < uVar4) {
        FUN_0c1e805c(0x2cd0c7e8);
      }
      *(undefined1 *)**(undefined4 **)(param_3 + 4) = 0;
      *(undefined1 *)(param_2 + 4) = *param_1;
      *(undefined1 *)(param_2 + 5) = param_1[2];
      *param_7 = 2;
      return 0;
    }
    param_3[10] = 0;
    param_3[0xb] = 0;
    return 7;
  }
  iVar3 = FUN_0caaf2b4(0x2cd0c4e0);
  if (iVar3 != 0) {
    FUN_0c1e805c(0x2cd0c7b4);
  }
LAB_0cabc2da:
  *param_7 = 1;
  *param_5 = param_6;
  return 0;
}


