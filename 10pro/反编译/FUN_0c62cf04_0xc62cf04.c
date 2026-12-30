// FUN_0c62cf04 @ 0xc62cf04  (thumb)

void FUN_0c62cf04(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  uVar4 = FUN_0c1bda08();
  uVar2 = (undefined4)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  uVar5 = FUN_0c1e41fc(param_1);
  uVar7 = 0;
  uVar6 = FUN_0c1e83c4(param_1,&UNK_0c6eca9d,0x2cc82940,1,0,0);
  FUN_0c1e0488(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),
               0x2cc82940,uVar7,uVar6);
  FUN_0c1e0488(param_1,0x2cc0688c,piVar1,uVar2,0x2cc0688c,uVar7,uVar5);
  if (0xfffffff4ffffffff < uVar4) {
    FUN_0c2147f8(param_1,extraout_r1,piVar1,uVar2);
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1bad94(param_1,extraout_r1_00,piVar1,uVar2);
    }
  }
  return;
}


