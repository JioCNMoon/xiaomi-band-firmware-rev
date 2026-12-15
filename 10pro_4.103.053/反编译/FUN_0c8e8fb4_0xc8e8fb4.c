// FUN_0c8e8fb4 @ 0xc8e8fb4  (thumb)

void FUN_0c8e8fb4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)0x201181e4;
  do {
    piVar6 = piVar5 + 1;
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      uVar1 = FUN_0c19d3ac(iVar4);
      FUN_0c19e2d8(iVar4,0x2ccd0960);
      iVar2 = FUN_0c19d6c0(iVar4,0xffffffff);
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2ccd0978,0x2cbbcc08,0x2ce01ea4);
      }
      else {
        uVar3 = FUN_0c8da3f8(param_3);
        FUN_0c19e154(iVar4,*(undefined4 *)(param_1 * 4 + 0x2ce01e98));
        FUN_0c19e154(iVar4,*(undefined4 *)(param_2 * 4 + 0x2ce01e98));
        FUN_0c19e154(iVar4,uVar3);
        FUN_0c19eef0(iVar4,3,0,0,0);
      }
      FUN_0c19d3c4(iVar4,uVar1);
    }
    piVar5 = piVar6;
  } while (piVar6 != (int *)0x201181f0);
  return;
}


