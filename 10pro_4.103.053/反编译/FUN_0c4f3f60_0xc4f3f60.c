// FUN_0c4f3f60 @ 0xc4f3f60  (thumb)

undefined4 *
FUN_0c4f3f60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar5;
  ulonglong uVar6;
  
  FUN_0ca4ef40(6,0,0x2cc24e38,0x2cc24284,0x3a);
  uVar5 = FUN_0c9c1e5c(0x30);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  puVar1 = (undefined4 *)uVar5;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb9598;
    uVar5 = FUN_0c4f697c();
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    *(undefined8 *)(puVar1 + 4) = 0x300000000;
    *(undefined8 *)(puVar1 + 8) = 0x300000000;
    puVar1[2] = param_3;
    *puVar1 = 0x2cdb9890;
    puVar1[1] = (int)uVar5;
    puVar1[6] = 0;
    puVar1[10] = 0;
  }
  uVar6 = FUN_0c4c1a20(param_3,uVar4,param_5,param_6);
  uVar3 = (undefined4)(uVar6 >> 0x20);
  piVar2 = (int *)uVar6;
  uVar4 = uVar3;
  if (0xfffffff4 < (uint)puVar1[9]) {
    FUN_0c4c1044(puVar1[10],uVar3,puVar1[8]);
    uVar4 = extraout_r1_01;
  }
  *(ulonglong *)(puVar1 + 8) = uVar6;
  if (uVar6 < 0xfffffff500000000) {
    puVar1[10] = param_3;
  }
  else {
    *piVar2 = *piVar2 + 1;
    puVar1[10] = param_3;
    FUN_0c4c1044(param_3,uVar4,piVar2,uVar3);
    uVar4 = extraout_r1;
  }
  uVar6 = FUN_0c4c1a20(param_3,uVar4,param_7,param_8);
  uVar3 = (undefined4)(uVar6 >> 0x20);
  piVar2 = (int *)uVar6;
  uVar4 = uVar3;
  if (0xfffffff4 < (uint)puVar1[5]) {
    FUN_0c4c1044(puVar1[6],uVar3,puVar1[4]);
    uVar4 = extraout_r1_00;
  }
  *(ulonglong *)(puVar1 + 4) = uVar6;
  if (0xfffffff4ffffffff < uVar6) {
    *piVar2 = *piVar2 + 1;
    puVar1[6] = param_3;
    FUN_0c4c1044(param_3,uVar4,piVar2,uVar3);
    *param_1 = puVar1;
    return param_1;
  }
  puVar1[6] = param_3;
  *param_1 = puVar1;
  return param_1;
}


