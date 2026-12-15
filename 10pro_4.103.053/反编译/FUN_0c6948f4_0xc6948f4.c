// FUN_0c6948f4 @ 0xc6948f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6955e0) */

int FUN_0c6948f4(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int aiStack_88 [24];
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  uStack_20 = FUN_0c9141f0(0x2cc63b7c,0x2cc63b70);
  if (0 < (int)uStack_20) {
    uStack_24 = 0x2cc63b70;
    uStack_28 = 0x2cdcea10;
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc63b64);
    iVar4 = FUN_0c9141f0(0x2cc63b7c,0x2cc63b70);
    if (iVar4 - 1U < 4) {
      iVar4 = FUN_0c914678(0x2cc63b7c,0x2cc63b70,0x20108744,4);
      if (3 < iVar4 - 1U) {
        uStack_28 = 0x2cdce9f8;
        FUN_0ca4ef40(3,0,0x2cc456ac,0x2cc63b64);
      }
    }
    else {
      uStack_28 = 0x2cdce9f8;
      FUN_0ca4ef40(3,0,0x2cc45690,0x2cc63b64);
    }
    uStack_20 = (uint)bRam20108745;
    uStack_24 = (uint)bRam20108744;
    uStack_28 = 0x2cdcea10;
    iVar4 = FUN_0ca4ef40(6,0,0x2cc63b9c,0x2cc63b64);
    return iVar4;
  }
  uStack_28 = 0x2cdcea28;
  uStack_24 = uStack_20;
  FUN_0ca4ef40(3,0,0x2cc45658,0x2cc63b64);
  uStack_24 = 0x2cc63b70;
  uStack_20 = 0;
  uStack_28 = 0x2cdcea10;
  FUN_0ca4ef40(6,0,0x2cc45674,0x2cc63b64);
  iVar4 = FUN_0c54c764(0x2cc6405c,0);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  bRam20108744 = (byte)iVar4;
  uStack_20 = FUN_0c54c764(0x2cc64080);
  if (uStack_20 != 0) {
    uStack_20 = 1;
  }
  uStack_24 = (uint)bRam20108744;
  uStack_28 = 0x2cdcebfc;
  bRam20108745 = (byte)uStack_20;
  FUN_0ca4ef40(6,0,0x2cc640a4,0x2cc63b64);
  uRam20108746 = 0;
  iVar4 = FUN_0c694820(0x20108744,4);
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0c54bedc(0x2cc6405c);
  FUN_0c54bedc(0x2cc64080);
  while( true ) {
    func_0x0c595e30(aiStack_88,0x2cdbc134,0x6e);
    iVar4 = FUN_0ca21698(1,0x80001,0);
    if (iVar4 < 0) {
      piVar3 = (int *)FUN_0ca40254();
      iVar1 = *piVar3;
    }
    else {
      iVar1 = FUN_0ca5cb7c(iVar4,aiStack_88,0x6e);
      if (-1 < iVar1) goto LAB_0c54c2aa;
      piVar3 = (int *)FUN_0ca40254();
      iVar1 = *piVar3;
      FUN_0ca2661c(iVar4);
    }
    iVar4 = -iVar1;
    if (iVar4 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (-1 < iVar4) {
LAB_0c54c2aa:
    iVar1 = FUN_0ca5cf98(iVar4,0x2cd296dc,1,0);
    if ((iVar1 < 0) ||
       (uVar2 = FUN_0ca5ce20(iVar4,aiStack_88,4,0), iVar1 = aiStack_88[0], uVar2 < 4)) {
      piVar3 = (int *)FUN_0ca40254();
      iVar1 = -*piVar3;
    }
    FUN_0ca2661c(iVar4);
    iVar4 = iVar1;
  }
  return iVar4;
}


