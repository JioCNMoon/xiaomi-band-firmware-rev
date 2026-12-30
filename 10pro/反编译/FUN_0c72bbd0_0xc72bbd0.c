// FUN_0c72bbd0 @ 0xc72bbd0  (thumb)

void FUN_0c72bbd0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_2 == 0) {
    if (iRam2013bd80 == 0) {
      FUN_0c72a0f0(0x2cc2b758,1,1,param_1);
      FUN_0c72bb6c(0,0xdd,param_1);
      return;
    }
    FUN_0c780c98(iRam2013bd80);
    puVar4 = puRam2013bd70;
    do {
      puVar6 = puVar4;
      puVar4 = (undefined4 *)*puVar6;
    } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
    uVar2 = (uint)*(byte *)((int)puVar6 + 5);
    if (((uint)*(byte *)(puVar6 + 1) == (uint)*(byte *)((int)puVar6 + 5)) &&
       (uVar2 = (uint)*(byte *)(puVar6 + 1), *(char *)((int)puVar6 + 6) != '\0')) {
      puVar4 = (undefined4 *)ctrl_data_init(0x198);
      func_0x0c4c8980(puVar4,0,0x198);
      *puVar6 = puVar4;
      uVar5 = 1;
      uVar2 = 0;
    }
    else {
      uVar5 = (undefined1)((uVar2 + 1) % 0x14);
      puVar4 = puVar6;
    }
    *(undefined1 *)((int)puVar4 + 6) = 1;
    puVar4[uVar2 * 5 + 2] = 1;
    puVar4[uVar2 * 5 + 4] = &UNK_0c7ebb6d;
    puVar4[uVar2 * 5 + 5] = &UNK_0c7ebb6d;
    *(undefined1 *)(puVar4 + uVar2 * 5 + 6) = 1;
    puVar4[uVar2 * 5 + 3] = param_1;
    *(undefined1 *)((int)puVar4 + 5) = uVar5;
    iVar1 = update_status_bar();
    uVar2 = iVar1 + param_1 & 0xff;
    do {
      uVar2 = uVar2 - 1 & 0xff;
      uRam2013bd88 = (uRam2013bd88 % 0x298837f) * (uRam2013bd88 % 0x298837f);
    } while (uVar2 != 0);
    if (uRam2013bd88 == 0) {
      uRam2013bd88 = 3;
    }
    if ((uint)*(byte *)((int)puRam2013bd70 + 5) == (*(byte *)(puRam2013bd70 + 1) + 1) % 0x14) {
      FUN_0c780d80(uRam2013bd84);
    }
  }
  else {
    FUN_0c780c98(iRam2013bd80);
    if (iRam2013bd8c != 0) {
      iVar7 = *(int *)(iRam2013bd8c + 0x10);
      iVar1 = iRam2013bd8c;
      while (param_1 != iVar7) {
        iVar1 = *(int *)(iVar1 + -8);
        if (iVar1 == 0) goto LAB_0c72bc92;
        iVar7 = *(int *)(iVar1 + 0x10);
      }
      uVar3 = FUN_0c780da8(param_2);
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
    }
  }
LAB_0c72bc92:
  FUN_0c780ca8(iRam2013bd80);
  return;
}


