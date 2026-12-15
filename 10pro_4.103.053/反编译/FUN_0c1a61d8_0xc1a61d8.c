// FUN_0c1a61d8 @ 0xc1a61d8  (thumb)

void FUN_0c1a61d8(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *extraout_r1;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r6;
  undefined4 uVar8;
  char cVar9;
  undefined8 uVar10;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  
  cVar9 = (*(byte *)(param_2 + 8) & 0xf) == 3;
  if ((bool)cVar9) {
    param_2 = param_3;
  }
  uVar8 = 0xc1a61f5;
  uVar3 = FUN_0c1a618c(param_1,param_2,param_4);
  puStack_10 = &stack0xfffffff8;
  puStack_c = (undefined1 *)uVar8;
  iVar4 = FUN_0c1b2a70();
  uVar8 = 0xc1a620d;
  uVar10 = FUN_0c1a6134(uVar3,0x2cbbd098,param_4);
  puVar5 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  uVar3 = (undefined4)uVar10;
  if (cVar9 != '\0') {
    if (0 < iVar4) {
      FUN_0c1aa764();
    }
    puStack_c = &stack0x00000008;
    uVar8 = FUN_0c1ad3ac(uVar3,param_6);
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x1e)) goto LAB_0c1a6168;
    do {
      FUN_0c1a60ec(uVar3);
LAB_0c1a6168:
      piVar1 = unaff_r6 + 4;
      iVar4 = *(int *)(*(int *)*unaff_r6 + 0xc);
      unaff_r6 = *(undefined4 **)(iVar4 + 0x4c);
      uVar2 = FUN_0c1a58f4(iVar4,(*piVar1 - *(int *)(iVar4 + 0x34) >> 2) + -1);
      FUN_0c1a60a0(uVar3,uVar8,unaff_r6,uVar2);
    } while( true );
  }
  puVar7 = puVar5;
  ppuStack_18 = &puStack_10;
  uStack_14 = uVar8;
  if (*(char *)(puVar5 + 2) != '\x03') goto LAB_0c1a623e;
  uStack_20 = *puVar5;
  uStack_1c = puVar5[1];
  puVar6 = param_4;
  do {
    do {
      uVar8 = FUN_0c1a5850(uVar3,puVar6);
      FUN_0c1a6134(uVar3,0x2cbbd0c0,uVar8);
      puVar5 = extraout_r1;
      puVar7 = puVar6;
LAB_0c1a623e:
      iVar4 = FUN_0c1b42c0(puVar5,&uStack_20,0);
      puVar6 = param_4;
    } while (iVar4 != 0);
    puVar6 = puVar7;
  } while( true );
}


