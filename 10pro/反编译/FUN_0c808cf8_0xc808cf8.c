// FUN_0c808cf8 @ 0xc808cf8  (thumb)

undefined4
FUN_0c808cf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  int aiStack_2c [2];
  int iStack_24;
  
  uVar7 = FUN_0c7d62a8(param_3,param_4);
  if ((int)uVar7 == 0) {
    piVar2 = (int *)FUN_0c81f618(param_1,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
    if (*(code **)(*piVar2 + 0x48) == (code *)&UNK_0c8a138d) {
      iVar6 = piVar2[0x4f];
    }
    else {
      iVar6 = (**(code **)(*piVar2 + 0x48))();
    }
    if (iVar6 == 0) {
      FUN_0c85475c(3,0x2cc9b074,0x2cc9b060,0x12f,0x2cc9b060);
    }
    iVar5 = piVar2[0xf];
    uVar7 = FUN_0c805fbc(iVar6,iVar5 + 0x48,param_11);
    iVar6 = (int)uVar7;
    if (iVar6 != 0) {
      *(int *)(iVar5 + 0x44) = iVar6;
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(*(int *)(iVar6 + 0x14) + param_5 * 4);
      uVar8 = common_settings_ecb(param_1,(int)((ulonglong)uVar7 >> 0x20),param_7,param_8);
      uVar4 = (undefined4)(uVar8 >> 0x20);
      piVar3 = (int *)uVar8;
      if (*(uint *)(iVar5 + 0x14) < 0xfffffff5) {
        *(ulonglong *)(iVar5 + 0x10) = uVar8;
        uVar1 = uVar4;
      }
      else {
        FUN_0c7d63f8(*(undefined4 *)(iVar5 + 0x18),uVar4,*(undefined4 *)(iVar5 + 0x10));
        *(ulonglong *)(iVar5 + 0x10) = uVar8;
        uVar1 = extraout_r1;
      }
      if (uVar8 < 0xfffffff500000000) {
        *(undefined4 *)(iVar5 + 0x18) = param_1;
      }
      else {
        *piVar3 = *piVar3 + 1;
        *(undefined4 *)(iVar5 + 0x18) = param_1;
        FUN_0c7d63f8(param_1,uVar1,piVar3,uVar4);
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x1c);
      FUN_0c808a20(aiStack_2c,iVar5,piVar2,uVar4,param_7,param_8,uVar4,
                   *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x18));
      if (aiStack_2c[0] != 0) {
        FUN_0c688864(aiStack_2c[0],iStack_24 - aiStack_2c[0]);
      }
      return 1;
    }
    FUN_0c85475c(3,0x2cc99f14,0x2cc9b060,0x136);
  }
  else {
    FUN_0c85475c(3,0x2cc9a420,0x2cc9b060,0x129,0x2cc9b060);
  }
  return 0;
}


