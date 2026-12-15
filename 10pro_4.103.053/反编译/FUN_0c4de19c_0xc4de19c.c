// FUN_0c4de19c @ 0xc4de19c  (thumb)

undefined4 * FUN_0c4de19c(undefined4 *param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    param_3 = *(byte **)(param_3 + 8);
  }
  else {
    param_3 = param_3 + 1;
  }
  uVar5 = FUN_0c4c16a4(*(undefined4 *)(param_2 + 4),param_3,*(undefined4 *)(param_2 + 8),
                       *(undefined4 *)(param_2 + 0xc),param_3);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar4 = *(undefined4 *)(param_2 + 4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = FUN_0c4c1968(uVar4,uVar2,(int)uVar5,uVar2);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (iVar1 != 0) {
    FUN_0c9c2d70(param_1,iVar1);
    FUN_0c4c19e0(uVar4,iVar1);
    uVar3 = extraout_r1;
  }
  FUN_0c4c1044(*(undefined4 *)(param_2 + 4),uVar3,(int)uVar5,uVar2);
  return param_1;
}


