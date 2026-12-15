// FUN_0c98cea8 @ 0xc98cea8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c98cea8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int aiStack_30 [3];
  
  iVar6 = param_1 + 0x10;
  uVar7 = *(uint *)(param_1 + 0xb0);
  iVar1 = FUN_0ca46f2c(iVar6,0x2cc4e930);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf1578,iVar6);
  }
  else {
    FUN_0ca47358(iVar1,0,2);
    iVar2 = FUN_0ca473f0(iVar1);
    FUN_0ca47358(iVar1,0);
    if (iVar2 < 1) {
      FUN_0ca4ef40(3,0,0x2ccf159c,iVar6);
    }
    else {
      iVar3 = FUN_0ca57fd4(iVar2);
      if (iVar3 != 0) {
        iVar4 = FUN_0ca47178(iVar3,1,iVar2,iVar1);
        FUN_0ca47014(iVar1);
        if (iVar2 == iVar4) {
          iVar1 = FUN_0ca57fd4(0x400);
          if (iVar1 != 0) {
            aiStack_30[0] = 0;
            aiStack_30[1] = 0;
            do {
              while( true ) {
                iVar4 = FUN_0c99bb40(3,iVar2,aiStack_30,aiStack_30[0] + iVar3,iVar2 - aiStack_30[0],
                                     0x400,aiStack_30 + 1,iVar1,uVar7 & 0xffff,param_1 + 0x90);
                if (iVar4 != 0xe0) break;
                aiStack_30[1] = 0;
              }
            } while ((iVar4 == 0) && (aiStack_30[0] != iVar2));
            FUN_0ca4ef40(6,0,0x2ccf15e8,iVar6,iVar4);
            FUN_0ca57f88(iVar1);
            FUN_0ca57f88(iVar3);
            goto LAB_0c98cf80;
          }
          FUN_0ca57f88(iVar3);
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccf15c0,iVar4,iVar2);
          FUN_0ca57f88(iVar3);
        }
        goto LAB_0c98cfa6;
      }
    }
    FUN_0ca47014(iVar1);
  }
LAB_0c98cfa6:
  iVar4 = 3;
LAB_0c98cf80:
  uVar5 = FUN_0c98b900(iVar4);
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  return;
}


