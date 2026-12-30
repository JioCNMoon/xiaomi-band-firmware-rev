// FUN_0c9bbd1c @ 0xc9bbd1c  (thumb)

undefined4 FUN_0c9bbd1c(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbc21c);
  }
  else {
    iVar2 = FUN_0c9b8a34();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbc21c);
    }
    else {
      if (*(int *)(iVar2 + 0x34) != 0) {
        iVar6 = *(int *)(iRam2013fe6c + 0x74);
        iVar8 = iRam2013fe6c + 0x70;
        if (iVar8 == iVar6) {
          uVar5 = 3;
        }
        else {
          do {
            iVar3 = func_0x0ca00a48(iVar6 + 8,param_1);
            if (iVar3 == 0) {
              uVar5 = (uint)*(byte *)(iVar6 + 0x88);
              if (2 < uVar5) goto LAB_0c9bbf70;
              func_0x0ca00c08(&uStack_128,0,0x100);
              iVar6 = *(int *)(iVar2 + 0x30);
              if (*(int *)(iVar2 + 0x34) == 0) goto LAB_0c9bbf36;
              uVar7 = 0;
              goto LAB_0c9bbea6;
            }
            iVar6 = *(int *)(iVar6 + 4);
          } while (iVar8 != iVar6);
          uVar5 = 3;
        }
LAB_0c9bbf70:
        FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc21c,uVar5);
      }
LAB_0c9bbf14:
      FUN_0c9b77fc(iVar2);
    }
  }
  return 0xffffffff;
LAB_0c9bbea6:
  iVar3 = uVar7 * 0x10;
  FUN_0c4061e8(*(undefined4 *)(iVar6 + iVar3));
  func_0x0ca00c08(&uStack_128,0,0x100);
  FUN_0c12a8bc(&uStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar5 * 4 + 0x2013fe4c),param_1,0x2ccae560);
  iVar6 = func_0x0ca00c88(&uStack_128);
  uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x30) + iVar3 + 4);
  iVar8 = func_0x0ca00c88(uVar4);
  uVar9 = iVar6 + iVar8;
  if (0xff < uVar9) {
    FUN_0c130d20(3,0x2ccafd78,0x2cb8991c,0x2cdbc21c,uVar4);
    goto LAB_0c9bbf14;
  }
  func_0x0ca01220((int)&uStack_128 + iVar6,uVar4,iVar8);
  uVar1 = uRam2cbca758;
  *(undefined4 *)((int)&uStack_128 + uVar9) = uRam2cbca754;
  auStack_124[uVar9] = uRam2cbca758;
  FUN_0c112444(&uStack_128);
  FUN_0c130d20(6,0x2ccafee8,0x2cb8991c,0x2cdbc21c,&uStack_128);
  FUN_0c9b7650(param_1,uVar5,*(undefined4 *)(*(int *)(iVar2 + 0x30) + iVar3 + 4));
  FUN_0c4061e8(*(undefined4 *)(*(int *)(iVar2 + 0x30) + iVar3 + 4));
  iVar6 = *(int *)(iVar2 + 0x30);
  if (*(int *)(iVar6 + iVar3 + 8) != 0) {
    func_0x0ca00c08(&uStack_128,0,0x100);
    FUN_0c12a8bc(&uStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar5 * 4 + 0x2013fe4c),param_1,0x2ccae560);
    iVar6 = func_0x0ca00c88(&uStack_128);
    uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x30) + iVar3 + 8);
    iVar8 = func_0x0ca00c88(uVar4);
    uVar9 = iVar6 + iVar8;
    if (0xff < uVar9) {
      FUN_0c130d20(3,0x2ccafc74,0x2cb8991c,0x2cdbc21c,uVar4);
      goto LAB_0c9bbf14;
    }
    func_0x0ca01220((int)&uStack_128 + iVar6,uVar4,iVar8);
    *(undefined4 *)((int)&uStack_128 + uVar9) = uRam2cbca754;
    auStack_124[uVar9] = uVar1;
    FUN_0c112444(&uStack_128);
    FUN_0c130d20(6,0x2ccafee8,0x2cb8991c,0x2cdbc21c,&uStack_128);
    FUN_0c9b7650(param_1,uVar5,*(undefined4 *)(*(int *)(iVar2 + 0x30) + iVar3 + 8));
    FUN_0c4061e8(*(undefined4 *)(*(int *)(iVar2 + 0x30) + iVar3 + 8));
    iVar6 = *(int *)(iVar2 + 0x30);
  }
  uVar7 = uVar7 + 1;
  if (*(uint *)(iVar2 + 0x34) <= uVar7) {
LAB_0c9bbf36:
    FUN_0c4061e8();
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    FUN_0c9b9200(param_1,iVar2);
    FUN_0c9b77fc(iVar2);
    return 0;
  }
  goto LAB_0c9bbea6;
}


