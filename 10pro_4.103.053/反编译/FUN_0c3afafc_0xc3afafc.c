// FUN_0c3afafc @ 0xc3afafc  (thumb)

void FUN_0c3afafc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char *param_5)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_5 == (char *)0x0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d674,0x171,0x2cc0d6f0,0x2cc0d690,0x2cd054b0,0x2cc0d2a0);
    cVar3 = cRam00000000;
  }
  else {
    cVar3 = *param_5;
  }
  if (cVar3 != '\x03') {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d674,0x172,0x2cc0d764,0x2cc0d690,0x2cd054b0,0x2cc0d740);
  }
  puVar9 = *(uint **)(param_5 + 8);
  if (puVar9 == (uint *)0x0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d674,0x174,0x2cc0d7b4,0x2cc0d690,0x2cd054b0,0x2cc0d538);
  }
  uVar7 = *puVar9;
  if ((uVar7 & 3) == 0) {
    if (uVar7 == 0x3a) goto LAB_0c3afb82;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d674,0x175,0x2cc0d85c,0x2cc0d690,0x2cd054b0,0x2cc0d804);
    uVar7 = *puVar9;
  }
  if (uVar7 != 0x3a) {
    uStack_30 = 0;
    uStack_2c = 3;
    iVar4 = FUN_0c3afa20(param_1,puVar9,&uStack_30);
    if (iVar4 == 0) {
      FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d674,0x184,0x2cc0d9cc,0x2cc0d690,0x2cd054b0,0x2cc0d990);
    }
    FUN_0c232f28(param_1,*(undefined4 *)(param_5 + 4),param_3,param_4,*(undefined4 *)(param_5 + 4));
    return;
  }
LAB_0c3afb82:
  uVar10 = FUN_0c23efc4(param_1);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = 0;
  FUN_0c232f28(param_1,uVar5,param_3,param_4,*(undefined4 *)(param_5 + 4));
  pcVar8 = (char *)puVar9[2];
  if (pcVar8 == (char *)0x0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d674,0x17a,0x2cc0d8c8,0x2cc0d690,0x2cd054b0,0x2cc0d8ac,uVar11);
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xff,0xc3afc94);
    (*pcVar2)();
  }
  uVar6 = extraout_r1;
  if (*(int *)(pcVar8 + 4) == 0) {
    return;
  }
  do {
    if (*pcVar8 != '\x03') {
      FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d674,0x17c,0x2cc0d940,0x2cc0d690,0x2cd054b0,0x2cc0d918,uVar11)
      ;
      uVar6 = extraout_r1_01;
    }
    FUN_0c3afafc(param_1,uVar6,(int)uVar10,uVar5,pcVar8);
    piVar1 = (int *)(pcVar8 + 0x10);
    pcVar8 = pcVar8 + 0xc;
    uVar6 = extraout_r1_00;
  } while (*piVar1 != 0);
  return;
}


