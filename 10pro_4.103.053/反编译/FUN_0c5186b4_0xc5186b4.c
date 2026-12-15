// FUN_0c5186b4 @ 0xc5186b4  (thumb)

void FUN_0c5186b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_0c4c1a00(param_3,param_4,uRam20103f3c);
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  for (piVar5 = *(int **)((int)uVar6 + 0x20); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar4 = piVar5[4];
    FUN_0c4c1ab4(param_1,uVar1,*(undefined4 *)(iVar4 + 0x80),*(undefined4 *)(iVar4 + 0x84),param_5);
    uVar1 = extraout_r1;
    if (0 < *(int *)(iVar4 + 0x88)) {
      iVar2 = 0;
      puVar3 = (undefined4 *)(iVar4 + 0x88);
      do {
        FUN_0c4c1ab4(param_1,uVar1,puVar3[2],puVar3[3],param_5);
        iVar2 = iVar2 + 1;
        uVar1 = extraout_r1_00;
        puVar3 = puVar3 + 2;
      } while (iVar2 < *(int *)(iVar4 + 0x88));
    }
  }
  return;
}


