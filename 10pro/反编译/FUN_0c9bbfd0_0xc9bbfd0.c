// FUN_0c9bbfd0 @ 0xc9bbfd0  (thumb)

undefined4 FUN_0c9bbfd0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbc1d8);
  }
  else {
    iVar2 = FUN_0c9b8a34();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbc1d8);
    }
    else {
      if (*(int *)(iVar2 + 0x2c) != 0) {
        iVar4 = *(int *)(iRam2013fe6c + 0x74);
        iVar6 = iRam2013fe6c + 0x70;
        if (iVar6 == iVar4) {
          uVar5 = 3;
        }
        else {
          do {
            iVar3 = func_0x0ca00a48(iVar4 + 8,param_1);
            if (iVar3 == 0) {
              uVar5 = (uint)*(byte *)(iVar4 + 0x88);
              if (2 < uVar5) goto LAB_0c9bc1c6;
              func_0x0ca00c08(&uStack_128,0,0x100);
              iVar4 = *(int *)(iVar2 + 0x28);
              if (*(int *)(iVar2 + 0x2c) == 0) goto LAB_0c9bc1dc;
              uVar7 = 0;
              goto LAB_0c9bc13a;
            }
            iVar4 = *(int *)(iVar4 + 4);
          } while (iVar6 != iVar4);
          uVar5 = 3;
        }
LAB_0c9bc1c6:
        FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc1d8,uVar5);
      }
LAB_0c9bc1ac:
      FUN_0c9b77fc(iVar2);
    }
  }
  return 0xffffffff;
LAB_0c9bc13a:
  iVar3 = uVar7 * 0x10;
  FUN_0c4061e8(*(undefined4 *)(iVar4 + iVar3));
  func_0x0ca00c08(&uStack_128,0,0x100);
  FUN_0c12a8bc(&uStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar5 * 4 + 0x2013fe4c),param_1,0x2ccaec68);
  iVar4 = func_0x0ca00c88(&uStack_128);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 0x28) + iVar3 + 4);
  iVar6 = func_0x0ca00c88(uVar9);
  uVar8 = iVar4 + iVar6;
  if (0xff < uVar8) {
    FUN_0c130d20(3,0x2ccafc74,0x2cb8991c,0x2cdbc1d8,uVar9);
    goto LAB_0c9bc1ac;
  }
  func_0x0ca01220((int)&uStack_128 + iVar4,uVar9);
  uVar1 = uRam2cbc8164;
  *(undefined4 *)((int)&uStack_128 + uVar8) = uRam2cbc8160;
  auStack_124[uVar8] = uRam2cbc8164;
  FUN_0c112444(&uStack_128);
  FUN_0c4061e8(*(undefined4 *)(*(int *)(iVar2 + 0x28) + iVar3 + 4));
  FUN_0c130d20(6,0x2ccaff04,0x2cb8991c,0x2cdbc1d8,&uStack_128);
  iVar4 = *(int *)(iVar2 + 0x28);
  if (*(int *)(iVar4 + iVar3 + 8) != 0) {
    func_0x0ca00c08(&uStack_128,0,0x100);
    FUN_0c12a8bc(&uStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar5 * 4 + 0x2013fe4c),param_1,0x2ccaec68);
    iVar4 = func_0x0ca00c88(&uStack_128);
    uVar9 = *(undefined4 *)(*(int *)(iVar2 + 0x28) + iVar3 + 8);
    iVar6 = func_0x0ca00c88(uVar9);
    uVar8 = iVar4 + iVar6;
    if (0xff < uVar8) {
      FUN_0c130d20(3,0x2ccafc74,0x2cb8991c,0x2cdbc1d8,uVar9);
      goto LAB_0c9bc1ac;
    }
    func_0x0ca01220((int)&uStack_128 + iVar4);
    *(undefined4 *)((int)&uStack_128 + uVar8) = uRam2cbc8160;
    auStack_124[uVar8] = uVar1;
    FUN_0c112444(&uStack_128);
    FUN_0c4061e8(*(undefined4 *)(*(int *)(iVar2 + 0x28) + iVar3 + 8));
    FUN_0c130d20(6,0x2ccafea4,0x2cb8991c,0x2cdbc1d8,&uStack_128);
    iVar4 = *(int *)(iVar2 + 0x28);
  }
  uVar7 = uVar7 + 1;
  if (*(uint *)(iVar2 + 0x2c) <= uVar7) {
LAB_0c9bc1dc:
    FUN_0c4061e8();
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    FUN_0c9b9200(param_1,iVar2);
    FUN_0c9b77fc(iVar2);
    return 0;
  }
  goto LAB_0c9bc13a;
}


