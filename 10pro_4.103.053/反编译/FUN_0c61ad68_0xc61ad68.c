// FUN_0c61ad68 @ 0xc61ad68  (thumb)

undefined4 FUN_0c61ad68(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 auStack_3c [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  
  auStack_3c[0] = uRam2cc4bf30;
  auStack_3c[1] = uRam2cc4bf34;
  auStack_3c[2] = uRam2cc4bf38;
  auStack_3c[3] = uRam2cc4bf3c;
  uStack_2c = uRam2cc4bf40;
  uStack_28 = uRam2cc4bf44;
  uStack_24 = uRam2cc4bf48;
  uStack_20 = uRam2cc4bf4c;
  auStack_1c[0] = (undefined1)uRam2cc4bf50;
  puVar1 = (undefined4 *)FUN_0c901054();
  iVar2 = func_0x0c597140(puVar1,0x2ccef414);
  if (iVar2 == 0) {
    puVar8 = puVar1 + 8;
    puVar6 = param_1;
    do {
      uVar7 = *puVar1;
      uVar5 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      puVar1 = puVar1 + 4;
      *puVar6 = uVar7;
      puVar6[1] = uVar5;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      puVar6 = puVar6 + 4;
    } while (puVar1 != puVar8);
    *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
  }
  else {
    puVar6 = auStack_3c;
    puVar1 = param_1;
    do {
      puVar8 = puVar1 + 4;
      uVar3 = *puVar6;
      uVar4 = puVar6[1];
      uVar5 = puVar6[2];
      uVar7 = puVar6[3];
      puVar9 = puVar6 + 4;
      puVar6 = puVar6 + 4;
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar7;
      puVar1 = puVar8;
    } while (puVar9 != (undefined4 *)auStack_1c);
    *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
  }
  *param_2 = 0x20;
  FUN_0ca4ef40(6,0,0x2cc4bf14,0x2cc4bec8,0x2cdc6e24,param_1);
  return 0;
}


