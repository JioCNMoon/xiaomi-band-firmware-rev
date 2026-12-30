// FUN_0c7624ec @ 0xc7624ec  (thumb)

undefined4 FUN_0c7624ec(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  
  iVar1 = FUN_0c75e1d8(*param_1);
  uVar2 = FUN_0c779b4c(iVar1 + 0x20,0x13,0);
  if ((int)(uVar2 << 0x1e) < 0) {
    bVar6 = 1;
  }
  else {
    if ((int)(uVar2 << 0x1f) < 0) {
      bVar6 = 2;
      if (*(byte *)(iVar1 + 0x2e) < 2) {
        return 0;
      }
      goto LAB_0c762532;
    }
    if ((uVar2 & 0x10) == 0) {
      return 0;
    }
    bVar6 = 3;
  }
  if (*(byte *)(iVar1 + 0x2e) < bVar6) {
    return 0;
  }
LAB_0c762532:
  puVar3 = (undefined4 *)ctrl_data_init(0x14);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  uVar5 = *(undefined4 *)(iVar1 + 0x24);
  *puVar3 = *(undefined4 *)(iVar1 + 0x20);
  puVar3[1] = uVar5;
  puVar3[2] = &UNK_0c821d29;
  puVar4 = (undefined2 *)ctrl_data_init(4);
  puVar4[1] = 0;
  *puVar4 = param_2;
  puVar4[1] = param_1[1];
  puVar3[3] = puVar4;
  *(byte *)(puVar3 + 4) = bVar6;
  FUN_0c779afc(puVar3);
  return 1;
}


