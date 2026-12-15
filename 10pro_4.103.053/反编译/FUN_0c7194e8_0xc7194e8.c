// FUN_0c7194e8 @ 0xc7194e8  (thumb)

undefined4 FUN_0c7194e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_98 [128];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7df70,0x2cc87ddc,0x2cdd6ec8);
  }
  else {
    iVar4 = iRam2010b864;
    if (iRam2010b864 != 0) {
      do {
        iVar1 = func_0x0c597140(param_1,iVar4);
        if (iVar1 == 0) {
          func_0x0c596378(auStack_98,0x2cc7daac);
          FUN_0ca4ee80(auStack_98,param_1);
          uVar2 = FUN_0ca46c70(auStack_98);
          FUN_0c71aab0(param_1);
          iVar1 = *(int *)(iVar4 + 0xd0);
          if (*(int *)(iVar4 + 0xcc) == 0) {
            uVar3 = 0;
            iRam2010b864 = iVar1;
            if (iVar1 != 0) goto LAB_0c719548;
          }
          else {
            *(int *)(*(int *)(iVar4 + 0xcc) + 0xd0) = iVar1;
            if (iVar1 != 0) {
              uVar3 = *(undefined4 *)(iVar4 + 0xcc);
LAB_0c719548:
              *(undefined4 *)(iVar1 + 0xcc) = uVar3;
            }
          }
          func_0x0c596b38(iVar4);
          goto LAB_0c719552;
        }
        iVar4 = *(int *)(iVar4 + 0xd0);
      } while (iVar4 != 0);
      func_0x0c596378(auStack_98,0x2cc7daac);
      FUN_0ca4ee80(auStack_98,param_1);
      uVar2 = FUN_0ca46c70(auStack_98);
      FUN_0c71aab0(param_1);
LAB_0c719552:
      FUN_0ca4ef40(6,0,0x2cc7dfb0,0x2cc87ddc,0x2cdd6ec8,auStack_98,uVar2);
      return 0;
    }
    FUN_0ca4ef40(4,0,0x2cc7df8c,0x2cc87ddc,0x2cdd6ec8);
  }
  return 0xffffffff;
}


