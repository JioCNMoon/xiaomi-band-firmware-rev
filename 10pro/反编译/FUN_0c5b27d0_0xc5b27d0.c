// FUN_0c5b27d0 @ 0xc5b27d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5b27d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int aiStack_3c [4];
  
  iVar5 = 0;
  aiStack_3c[0] = 0;
  aiStack_3c[1] = 0;
  aiStack_3c[2] = 0;
  if (param_3 == 0) {
    uVar6 = 0x2cbee8b0;
LAB_0c5b28e6:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f554,uVar6);
    return 0xffffffff;
  }
  iVar2 = FUN_0c5b1228(aiStack_3c);
  iVar1 = aiStack_3c[0];
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f554,0x2cbec1b0);
    return 0xffffffff;
  }
  if (aiStack_3c[0] == 0) {
    uVar6 = 0x2ccaf2b8;
    goto LAB_0c5b28e6;
  }
  iVar2 = FUN_0c1760c8(aiStack_3c[0],0x2cbec1ec);
  if (iVar2 == 0) {
    uVar6 = 0x2cbec254;
LAB_0c5b2872:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f554,uVar6);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x18);
    if (0 < iVar2) {
      do {
        aiStack_3c[1] = 0;
        aiStack_3c[2] = 0;
        FUN_0c12bd34(iVar5,aiStack_3c + 1,10);
        FUN_0c130a40(aiStack_3c + 1,0x2cbec264,8);
        iVar4 = FUN_0c1760c8(iVar1,aiStack_3c + 1);
        if (iVar4 == 0) {
          uVar6 = 0x2cbec26c;
          goto LAB_0c5b2872;
        }
        iVar3 = FUN_0c1760c8(iVar4,0x2cbecbb8);
        if (iVar3 == 0) {
LAB_0c5b28a8:
          uVar6 = 0x2cbec278;
          goto LAB_0c5b2872;
        }
        iVar3 = func_0x0c4c9518(param_3,*(undefined4 *)(iVar3 + 0x10));
        iVar5 = iVar5 + 1;
        if (iVar3 == 0) {
          iVar5 = FUN_0c1760c8(iVar4,0x2cbec284);
          if (iVar5 == 0) goto LAB_0c5b28a8;
          hKRF(param_1,param_2);
          uVar6 = 0;
          goto LAB_0c5b28b0;
        }
      } while (iVar2 != iVar5);
    }
    uVar6 = 0xffffffff;
LAB_0c5b28b0:
    iVar5 = FUN_0c5b1164(iVar1);
    if (-1 < iVar5) goto LAB_0c5b2884;
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f554,0x2cbec1fc);
  }
  uVar6 = 0xffffffff;
LAB_0c5b2884:
  png_set_keep_unknown_chunks(iVar1);
  return uVar6;
}


