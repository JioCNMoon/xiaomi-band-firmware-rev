// btdrv_hci_set_poweron_reg @ 0xcabc28d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
btdrv_hci_set_poweron_reg
          (undefined1 *param_1,int param_2,byte *param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  undefined4 *puVar7;
  
  uVar6 = *(ushort *)(param_3 + 8) | (ushort)*(byte *)(param_4 + (uint)*param_5) << 8;
  *(ushort *)(param_3 + 8) = uVar6;
  iVar5 = _DAT_0cabc3b8;
  if (0x400 < uVar6) {
    iVar5 = func_0x0caaf2b4(_DAT_0cabc3a4);
    if (iVar5 != 0) {
      func_0x0c1e805c(_DAT_0cabc3a8,*(undefined2 *)(param_3 + 8),0x400);
    }
    goto LAB_0cabc2da;
  }
  *param_5 = *param_5 + 1;
  bVar1 = *(byte *)(iVar5 + (uint)*param_3);
  if (bVar1 < 6) {
    switch(bVar1) {
    case 0:
      puVar7 = (undefined4 *)(param_2 + 8);
      break;
    case 1:
      puVar7 = (undefined4 *)(param_2 + 0xc);
      break;
    case 2:
      puVar7 = (undefined4 *)(param_2 + 0x10);
      break;
    case 3:
      puVar7 = (undefined4 *)(param_2 + 0x14);
      break;
    default:
LAB_0cabc344:
      iVar3 = func_0x0caaf2b4(_DAT_0cabc3a4);
      if (iVar3 != 0) {
        func_0x0c1e805c(_DAT_0cabc3ac,*(undefined1 *)(iVar5 + (uint)*param_3));
      }
      goto LAB_0cabc2da;
    case 5:
      puVar7 = (undefined4 *)(param_2 + 0x18);
    }
  }
  else {
    if (bVar1 != 0xf0) goto LAB_0cabc344;
    puVar7 = (undefined4 *)(param_2 + 0x1c);
  }
  *(undefined4 **)(param_3 + 4) = puVar7;
  uVar2 = func_0x0c914ed4(*(ushort *)(param_3 + 8) + 1);
  *puVar7 = uVar2;
  if (**(int **)(param_3 + 4) != 0) {
    if ((*(short *)(param_3 + 8) != 0) || (*(char *)(iVar5 + (uint)*param_3) != -0x10)) {
      param_3[10] = 0;
      param_3[0xb] = 0;
      return 7;
    }
    uVar4 = func_0x0caaf2b4(_DAT_0cabc3a4);
    if (2 < uVar4) {
      func_0x0c1e805c(_DAT_0cabc3b4);
    }
    *(undefined1 *)**(undefined4 **)(param_3 + 4) = 0;
    *(undefined1 *)(param_2 + 4) = *param_1;
    *(undefined1 *)(param_2 + 5) = param_1[2];
    *param_7 = 2;
    return 0;
  }
  iVar5 = func_0x0caaf2b4(_DAT_0cabc3a4);
  if (iVar5 != 0) {
    func_0x0c1e805c(_DAT_0cabc3b0);
  }
LAB_0cabc2da:
  *param_7 = 1;
  *param_5 = param_6;
  return 0;
}


