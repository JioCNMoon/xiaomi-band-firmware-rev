// FUN_0c80e8d0 @ 0xc80e8d0  (thumb)

void FUN_0c80e8d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  int aiStack_40 [12];
  
  iVar6 = *(int *)(param_1 + 0xc);
  if (iVar6 == 0) {
    return;
  }
  iVar2 = func_0x0c595db0(param_2);
  uVar5 = (undefined1)iVar2;
  *(int *)(iVar6 + 0x14) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(iVar6 + 0x18) = 0;
    if (*(char *)(iVar6 + 0x1d) == '\0') {
      return;
    }
    uVar4 = *(uint *)(iVar6 + 4);
    if (uVar4 == 0) {
      return;
    }
    uVar1 = 0xc80e029;
    uVar3 = 0;
  }
  else {
    *(int *)(iVar6 + 0x18) = iVar2 + 8;
    uVar3 = (uint)(*(char *)(iVar2 + 0x21) == '\x02');
    *(uint *)(iVar6 + 0x10) = uVar3;
    if (*(char *)(iVar6 + 0x1d) == '\0') {
      return;
    }
    if (*(int *)(iVar6 + 4) == 0) {
      return;
    }
    uVar4 = (uint)*(ushort *)(iVar2 + 0x30);
    if ((uVar4 != 0) && (*(int *)(iVar2 + 0x34) != 0)) {
      uVar7 = *(undefined4 *)(iVar6 + 4);
      func_0x0c5972e8(uVar7,uVar3,uVar4,param_4);
      func_0x0c5974f0(uVar7);
      uVar1 = FUN_0c889960(uVar7);
      *(undefined4 *)(iVar6 + 8) = uVar1;
      uVar1 = FUN_0ca41974(0x2ccac008);
      uVar1 = FUN_0c89e6e4(uVar7,uVar1,1,0,0);
      FUN_0c5f9860(uVar1,0xffffff);
      aiStack_40[1] = 0xc80dff9;
      aiStack_40[2] = 0xc80e5b9;
      aiStack_40[3] = 0xc80e805;
      aiStack_40[5] = 0xc80e009;
      aiStack_40[6] = 0;
      aiStack_40[7] = 0;
      aiStack_40[8] = 0;
      aiStack_40[4] = 0;
      aiStack_40[9] = 0;
      aiStack_40[0] = iVar6;
      func_0x0c596568(*(undefined4 *)(iVar6 + 8),0x40,0);
      func_0x0c595d88(*(undefined4 *)(iVar6 + 8),0x20,0);
      *(int *)(*(int *)(iVar6 + 8) + 0x18) = iVar6;
      FUN_0c88997c(*(undefined4 *)(iVar6 + 8),aiStack_40);
      FUN_0c8899d8(*(undefined4 *)(iVar6 + 8));
      return;
    }
    uVar5 = 0;
    uVar1 = 0xc80e051;
  }
  *(undefined1 *)(iVar6 + 0x1d) = uVar5;
  (*(code *)0x1c05f925)(uVar1,uVar3,uVar4,param_4);
  return;
}


