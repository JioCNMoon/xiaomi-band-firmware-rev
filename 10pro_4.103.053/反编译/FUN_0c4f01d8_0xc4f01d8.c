// FUN_0c4f01d8 @ 0xc4f01d8  (thumb)

undefined4 * FUN_0c4f01d8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 auStack_2c [2];
  
  piVar1 = (int *)FUN_0c4eff74(*(undefined4 *)(param_2 + 0x10));
  if (piVar1 != (int *)0x0) {
    uVar4 = FUN_0c4c16a4(*(undefined4 *)(param_2 + 0x10),0x2cc24240,
                         *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x10),
                         *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x14),0x2cc24240);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar5 = FUN_0c4c16a4(*(undefined4 *)(param_2 + 0x10),uVar2,(int)uVar4,uVar2,0x2cc242d4);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_0c4c1044(*(undefined4 *)(param_2 + 0x10),uVar3,(int)uVar4,uVar2);
    (**(code **)(*piVar1 + 0x1c))
              (auStack_2c,piVar1,*(undefined4 *)(param_2 + 0x10),*(code **)(*piVar1 + 0x1c),
               *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x10),
               *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x14),uVar5);
    FUN_0c4c1044(*(undefined4 *)(param_2 + 0x10),extraout_r1,(int)uVar5,uVar3);
    *param_1 = auStack_2c[0];
    return param_1;
  }
  FUN_0ca4ef40(3,0,0x2cc24298,0x2cc24284,0xa2);
  *param_1 = 0;
  return param_1;
}


