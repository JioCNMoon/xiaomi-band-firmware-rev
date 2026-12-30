// FUN_0c72b9cc @ 0xc72b9cc  (thumb)

void FUN_0c72b9cc(undefined4 param_1,undefined4 param_2,code *param_3,int param_4,undefined1 param_5
                 )

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  
  if (iRam2013bd80 != 0) {
    FUN_0c780c98(iRam2013bd80);
    puVar3 = puRam2013bd70;
    do {
      puVar5 = puVar3;
      puVar3 = (undefined4 *)*puVar5;
    } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
    uVar2 = (uint)*(byte *)((int)puVar5 + 5);
    if (((uint)*(byte *)(puVar5 + 1) == (uint)*(byte *)((int)puVar5 + 5)) &&
       (uVar2 = (uint)*(byte *)(puVar5 + 1), *(char *)((int)puVar5 + 6) != '\0')) {
      puVar3 = (undefined4 *)ctrl_data_init(0x198);
      func_0x0c4c8980(puVar3,0,0x198);
      *puVar5 = puVar3;
      uVar4 = 1;
      uVar2 = 0;
    }
    else {
      uVar4 = (undefined1)((uVar2 + 1) % 0x14);
      puVar3 = puVar5;
    }
    *(undefined1 *)((int)puVar3 + 6) = 1;
    puVar3[uVar2 * 5 + 4] = param_2;
    puVar3[uVar2 * 5 + 5] = param_3;
    puVar3[uVar2 * 5 + 2] = param_1;
    *(undefined1 *)(puVar3 + uVar2 * 5 + 6) = param_5;
    puVar3[uVar2 * 5 + 3] = param_4;
    *(undefined1 *)((int)puVar3 + 5) = uVar4;
    iVar1 = update_status_bar();
    uVar2 = iVar1 + param_4 & 0xff;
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
    FUN_0c780ca8(iRam2013bd80);
    return;
  }
  FUN_0c72a0f0(0x2cc2b758,param_1,param_5);
  (*param_3)(0,0xdd,param_4);
  return;
}


