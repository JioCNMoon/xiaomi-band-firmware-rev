// FUN_0c4f3e48 @ 0xc4f3e48  (thumb)

undefined4 *
FUN_0c4f3e48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined8 uVar5;
  ulonglong uVar6;
  
  FUN_0ca4ef40(6,0,0x2cc24e0c,0x2cc24284,0x33);
  uVar5 = FUN_0c9c1e5c(0x60);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  puVar1 = (undefined4 *)uVar5;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb9598;
    uVar2 = FUN_0c4f697c();
    *(undefined8 *)(puVar1 + 4) = 0x300000000;
    *(undefined8 *)(puVar1 + 8) = 0x300000000;
    *(undefined8 *)(puVar1 + 0xc) = 0x300000000;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *puVar1 = 0x2cdba170;
    puVar1[1] = uVar2;
    puVar1[2] = param_3;
    puVar1[6] = 0;
    puVar1[10] = 0;
    puVar1[0xe] = 0;
    FUN_0c4d7984(puVar1 + 0x12);
    uVar2 = extraout_r1;
  }
  uVar6 = FUN_0c4c1a20(param_3,uVar2,param_5,param_6);
  uVar4 = (undefined4)(uVar6 >> 0x20);
  piVar3 = (int *)uVar6;
  uVar2 = uVar4;
  if (0xfffffff4 < (uint)puVar1[9]) {
    FUN_0c4c1044(puVar1[10],uVar4,puVar1[8]);
    uVar2 = extraout_r1_02;
  }
  *(ulonglong *)(puVar1 + 8) = uVar6;
  if (uVar6 < 0xfffffff500000000) {
    puVar1[10] = param_3;
  }
  else {
    *piVar3 = *piVar3 + 1;
    puVar1[10] = param_3;
    FUN_0c4c1044(param_3,uVar2,piVar3,uVar4);
    uVar2 = extraout_r1_00;
  }
  uVar6 = FUN_0c4c1a20(param_3,uVar2,param_7,param_8);
  uVar4 = (undefined4)(uVar6 >> 0x20);
  piVar3 = (int *)uVar6;
  uVar2 = uVar4;
  if (0xfffffff4 < (uint)puVar1[0xd]) {
    FUN_0c4c1044(puVar1[0xe],uVar4,puVar1[0xc]);
    uVar2 = extraout_r1_01;
  }
  *(ulonglong *)(puVar1 + 0xc) = uVar6;
  if (0xfffffff4ffffffff < uVar6) {
    *piVar3 = *piVar3 + 1;
    puVar1[0xe] = param_3;
    FUN_0c4c1044(param_3,uVar2,piVar3,uVar4);
    *param_1 = puVar1;
    return param_1;
  }
  puVar1[0xe] = param_3;
  *param_1 = puVar1;
  return param_1;
}


