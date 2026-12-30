// FUN_0c5cde48 @ 0xc5cde48  (thumb)

void FUN_0c5cde48(char *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  func_0x0c4c8980(0x20121fb4,0,0x20);
  FUN_0c12a83c(0x20121fb4,0x2cb527f0,param_1[7],param_1[6],param_1[5],param_1[4],param_1[3],param_1[2]);
  FUN_0c130d20(6,0x2cbf47b8,0x2cbb23e4,0x2cd41764,0x20121fb4);
  param_1[0x30] = param_1[0x30] & 0x43U | 0x8c;
  iVar3 = FUN_0c4ba2a4();
  if (iVar3 != 0) {
    cVar2 = FUN_0c4ba58c(1);
    if (cVar2 == '\x03') {
      if (*param_1 == '\x02') goto LAB_0c5cded0;
    }
    else if ((cVar2 == '\x04') && (*param_1 == '\x01')) {
LAB_0c5cded0:
      puVar4 = (undefined4 *)screen_init(0x3c);
      uVar5 = *(undefined4 *)(param_1 + 4);
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      puVar4[2] = *(undefined4 *)param_1;
      puVar4[3] = uVar5;
      puVar4[4] = uVar6;
      puVar4[5] = uVar7;
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      uVar6 = *(undefined4 *)(param_1 + 0x18);
      uVar7 = *(undefined4 *)(param_1 + 0x1c);
      puVar4[6] = *(undefined4 *)(param_1 + 0x10);
      puVar4[7] = uVar5;
      puVar4[8] = uVar6;
      puVar4[9] = uVar7;
      uVar5 = *(undefined4 *)(param_1 + 0x24);
      uVar6 = *(undefined4 *)(param_1 + 0x28);
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      puVar4[10] = *(undefined4 *)(param_1 + 0x20);
      puVar4[0xb] = uVar5;
      puVar4[0xc] = uVar6;
      puVar4[0xd] = uVar7;
      puVar4[0xe] = *(undefined4 *)(param_1 + 0x30);
      puVar1 = puRam20121fdc;
      *puVar4 = 0x20121fd8;
      puVar4[1] = puVar1;
      *puRam20121fdc = puVar4;
      puRam20121fdc = puVar4;
      FUN_0c223b84(0x20121fe0,&UNK_0c68db2d,3000,0,3000,0);
      FUN_0c130d20(6,0x2cbf47dc,0x2cbb23e4,0x2cd41764);
      goto LAB_0c5cdea6;
    }
  }
  FUN_0c5cda88(param_1,3);
LAB_0c5cdea6:
  FUN_0c130d20(6,0x2cbf4800,0x2cbb23e4,0x2cd4171c);
  return;
}


