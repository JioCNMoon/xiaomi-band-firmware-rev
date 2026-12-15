// FUN_0c1a61f4 @ 0xc1a61f4  (thumb)

void FUN_0c1a61f4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *extraout_r1;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r6;
  undefined4 uVar8;
  char in_ZR;
  undefined8 uVar9;
  undefined4 in_stack_0000000c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  iVar3 = FUN_0c1b2a70();
  uVar8 = 0xc1a620d;
  uVar9 = FUN_0c1a6134(param_1,0x2cbbd098,param_3);
  puVar5 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  uVar4 = (undefined4)uVar9;
  if (in_ZR != '\0') {
    if (0 < iVar3) {
      FUN_0c1aa764();
    }
    uVar8 = FUN_0c1ad3ac(uVar4,in_stack_0000000c);
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x1e)) goto LAB_0c1a6168;
    do {
      FUN_0c1a60ec(uVar4);
LAB_0c1a6168:
      piVar1 = unaff_r6 + 4;
      iVar3 = *(int *)(*(int *)*unaff_r6 + 0xc);
      unaff_r6 = *(undefined4 **)(iVar3 + 0x4c);
      uVar2 = FUN_0c1a58f4(iVar3,(*piVar1 - *(int *)(iVar3 + 0x34) >> 2) + -1);
      FUN_0c1a60a0(uVar4,uVar8,unaff_r6,uVar2);
    } while( true );
  }
  puVar7 = puVar5;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar8;
  if (*(char *)(puVar5 + 2) != '\x03') goto LAB_0c1a623e;
  uStack_18 = *puVar5;
  uStack_14 = puVar5[1];
  puVar6 = param_3;
  do {
    do {
      uVar8 = FUN_0c1a5850(uVar4,puVar6);
      FUN_0c1a6134(uVar4,0x2cbbd0c0,uVar8);
      puVar5 = extraout_r1;
      puVar7 = puVar6;
LAB_0c1a623e:
      iVar3 = FUN_0c1b42c0(puVar5,&uStack_18,0);
      puVar6 = param_3;
    } while (iVar3 != 0);
    puVar6 = puVar7;
  } while( true );
}


