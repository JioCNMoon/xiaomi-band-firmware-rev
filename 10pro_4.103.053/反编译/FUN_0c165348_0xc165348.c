// FUN_0c165348 @ 0xc165348  (thumb)

int FUN_0c165348(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4,
                undefined1 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  
  FUN_0c17a1f8(&uStack_30,0,6);
  uStack_2f = param_5;
  uStack_30 = 1;
  uStack_2d = 1;
  uStack_2c = 1;
  uStack_2e = param_4;
  iVar1 = FUN_0c14b394(param_2,param_3);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_2 + 0x2c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
      iVar2 = FUN_0c164cb8(*(undefined1 *)(iVar1 + 1));
      if (iVar2 == 0) {
        FUN_0c175ce8(3,0x2cbdd238,0x326,0x2cd82198,0x2cbdd8a0,*(undefined1 *)(iVar1 + 1));
        FUN_0c14b4bc(param_2);
        return 0;
      }
      uVar5 = *(byte *)(iVar1 + 1) - 7 & 0xff;
      if (uVar5 < 4) {
        if (uVar5 == 3) {
          iVar8 = 0x100;
        }
        else {
          iVar8 = *(int *)(uVar5 * 4 + 0x2cd81da0);
        }
        if ((cRam20101305 != '\0') &&
           (FUN_0c175ce8(4,0x2cbdd238,0x32e,0x2cd82198,0x2cbdd8c0), iVar8 != 0)) {
          iVar3 = 0;
          do {
            iVar6 = iVar3 + 1;
            FUN_0c175ce8(4,0x2cbdd238,0x332,0x2cd82198,0x2cbdd918,iVar3,
                         *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar3 * 4));
            iVar3 = iVar6;
          } while (iVar8 != iVar6);
        }
        iVar3 = func_0x0c19635c(iVar8,*(undefined4 *)(iVar1 + 0x10));
        if (iVar3 != 0) {
          FUN_0c175ce8(3,0x2cbdd238,0x32e,0x2cd82198,0x2cbdd92c,iVar3);
          FUN_0c164264(iVar3);
          if (iVar8 != 0) {
            iVar3 = 0;
            do {
              iVar6 = iVar3 + 1;
              FUN_0c175ce8(4,0x2cbdd238,0x332,0x2cd82198,0x2cbdd918,iVar3,
                           *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar3 * 4));
              iVar3 = iVar6;
            } while (iVar8 != iVar6);
          }
        }
      }
      FUN_0c164f34(param_1,iVar1);
      return iVar2;
    }
    FUN_0c14b4bc(param_2);
    uVar4 = 0x321;
    uVar7 = 0x2cbdd88c;
  }
  else {
    uVar4 = 0x31a;
    uVar7 = 0x2cbdae24;
  }
  FUN_0c175ce8(3,0x2cbdd238,uVar4,0x2cd82198,uVar7);
  return 0;
}


