// FUN_0c0d6888 @ 0xc0d6888  (thumb)

int FUN_0c0d6888(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = func_0x0c0eec04(param_5,param_6,1000,0,param_4);
  iVar6 = 0;
  iVar7 = 0;
  for (iVar8 = 0; iVar8 < param_3; iVar8 = iVar8 + 1) {
    if (*(char *)(param_1 + iVar8) != *(char *)(param_1 + iVar6)) {
      if (iVar7 == 0x78) goto LAB_0c0d68ea;
      iVar4 = param_2 + iVar7 * 0xc;
      *(char *)(param_2 + iVar7 * 0xc) = *(char *)(param_1 + iVar6);
      iVar2 = iVar1;
      if (iVar7 != 0) {
        iVar2 = *(int *)(iVar4 + -4);
      }
      *(int *)(iVar4 + 4) = iVar2;
      *(int *)(iVar4 + 8) = (iVar8 - iVar6) * 0x1e + iVar2;
      iVar7 = iVar7 + 1;
      iVar6 = iVar8;
    }
  }
  if (iVar7 == 0x78) {
LAB_0c0d68ea:
    uVar5 = param_3 * 30000;
    *(undefined1 *)(param_2 + 0x594) = 1;
    uVar3 = func_0x0c0eec04(uVar5 + param_5,
                            param_6 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,param_5),1000,0,
                            param_4);
    *(undefined4 *)(param_2 + 0x59c) = uVar3;
    iVar7 = 0x78;
  }
  else {
    iVar2 = param_2 + iVar7 * 0xc;
    *(undefined1 *)(param_2 + iVar7 * 0xc) = *(undefined1 *)(param_1 + iVar6);
    if (iVar7 != 0) {
      iVar1 = *(int *)(iVar2 + -4);
    }
    *(int *)(iVar2 + 4) = iVar1;
    *(int *)(iVar2 + 8) = (iVar8 - iVar6) * 0x1e + iVar1;
    iVar7 = iVar7 + 1;
  }
  return iVar7;
}


