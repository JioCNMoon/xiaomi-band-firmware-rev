// FUN_0c1d43a8 @ 0xc1d43a8  (thumb)

undefined4 FUN_0c1d43a8(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar3 = FUN_0c542910(param_1,0x2cbc8da0,0xffffffff);
  if (iVar3 < 0) {
    FUN_0ca46bb8(0x2cbc8da8);
  }
  else {
    uVar2 = FUN_0c542910(param_1,0x2cbc8fac,3);
    iVar4 = FUN_0c5428cc(param_1,0x2cbbe0d0);
    if (iVar4 == 0) {
      FUN_0ca46bb8(0x2cbc9104);
    }
    else {
      if (*(int *)(param_1 + 8) != 0) {
        uVar7 = 0;
        do {
          uVar8 = *(undefined4 *)(param_1 + 0xc + uVar7 * 8);
          iVar5 = func_0x0c597140(uVar8,0x2cbc8da0);
          if (((iVar5 != 0) && (iVar5 = func_0x0c597140(uVar8,0x2cbbe0d0), iVar5 != 0)) &&
             (iVar5 = func_0x0c597140(uVar8,0x2cbc8fac), iVar5 != 0)) {
            param_1 = param_1 + uVar7 * 8;
            uVar8 = *(undefined4 *)(param_1 + 0xc);
            iVar5 = *(int *)(param_1 + 0x10);
            goto LAB_0c1d442c;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(param_1 + 8));
      }
      iVar5 = 0;
      uVar8 = 0;
LAB_0c1d442c:
      iVar4 = FUN_0ca4edf8(iVar4,0x3a);
      if (iVar4 != 0) {
        cVar1 = *(char *)(iVar4 + 2);
        if (cVar1 == 'f') {
          if (iVar5 != 0) {
            FUN_0ca4802c(iVar5);
          }
          FUN_0c9ef2d8(uVar2,0,iVar3,0x2cd77b40,uVar8);
        }
        else if (cVar1 == 'l') {
          if (iVar5 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_0ca48050(iVar5);
          }
          FUN_0c9ef2d8(uVar2,0,iVar3,0x2cd77b38,uVar8,uVar6);
        }
        else if (cVar1 == 'd') {
          if (iVar5 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_0ca4803c(iVar5);
          }
          FUN_0c9ef2d8(uVar2,0,iVar3,0x2cd77b30,uVar8,uVar6);
        }
        else {
          FUN_0c9ef2d8(uVar2,0,iVar3,0x2cd77b28,uVar8,iVar5);
        }
        return 0;
      }
      FUN_0ca46bb8(0x2cbc9130);
    }
  }
  return 0xffffffea;
}


