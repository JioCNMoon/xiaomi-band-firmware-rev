// FUN_0c404670 @ 0xc404670  (thumb)

void FUN_0c404670(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x2d8);
  uStack00000008 = param_4;
  city_list_create(param_1,param_2,0x2c75e1fa,0x49);
  *(undefined4 *)(unaff_r4 + 0x2b4) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x2b8) = unaff_r8;
  if (unaff_r7 != 0) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x2c8);
    FUN_0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                 (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
    uStack00000008 = uVar3;
    city_list_create(2,0x2c75e0ff,0x2c75e24a,0x49);
  }
  *(undefined1 *)(unaff_r4 + 700) = unaff_r6;
  uVar3 = unaff_r5[1];
  uVar1 = unaff_r5[2];
  uVar2 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  uVar3 = unaff_r5[5];
  uVar1 = unaff_r5[6];
  uVar2 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
  uVar3 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar3;
  return;
}


