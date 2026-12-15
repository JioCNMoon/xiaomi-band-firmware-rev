// FUN_0c513590 @ 0xc513590  (thumb)

undefined4
FUN_0c513590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  int aiStack_2c [2];
  int iStack_24;
  
  uVar7 = FUN_0c4c0ef4(param_3,param_4);
  if ((int)uVar7 == 0) {
    iVar2 = FUN_0c4f0f80(param_1,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
    iVar6 = *(int *)(iVar2 + 0x148);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc27ac8,0x2cc27ab4,0x134,0x2cc27ab4);
    }
    iVar5 = *(int *)(iVar2 + 0x48);
    uVar7 = FUN_0c5103a0(iVar6,iVar5 + 0x48,param_11);
    iVar6 = (int)uVar7;
    if (iVar6 != 0) {
      *(int *)(iVar5 + 0x44) = iVar6;
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(*(int *)(iVar6 + 0x14) + param_5 * 4);
      uVar8 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar7 >> 0x20),param_7,param_8);
      uVar4 = (undefined4)(uVar8 >> 0x20);
      piVar3 = (int *)uVar8;
      if (*(uint *)(iVar5 + 0x14) < 0xfffffff5) {
        *(ulonglong *)(iVar5 + 0x10) = uVar8;
        uVar1 = uVar4;
      }
      else {
        FUN_0c4c1044(*(undefined4 *)(iVar5 + 0x18),uVar4,*(undefined4 *)(iVar5 + 0x10));
        *(ulonglong *)(iVar5 + 0x10) = uVar8;
        uVar1 = extraout_r1;
      }
      if (uVar8 < 0xfffffff500000000) {
        *(undefined4 *)(iVar5 + 0x18) = param_1;
      }
      else {
        *piVar3 = *piVar3 + 1;
        *(undefined4 *)(iVar5 + 0x18) = param_1;
        FUN_0c4c1044(param_1,uVar1,piVar3,uVar4);
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x1c);
      FUN_0c5132e8(aiStack_2c,iVar5,iVar2,uVar4,param_7,param_8,uVar4,
                   *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x18));
      if (aiStack_2c[0] != 0) {
        FUN_0c9c1eac(aiStack_2c[0],iStack_24 - aiStack_2c[0]);
      }
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc21430,0x2cc27ab4,0x13b);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc25dbc,0x2cc27ab4,0x12e,0x2cc27ab4);
  }
  return 0;
}


