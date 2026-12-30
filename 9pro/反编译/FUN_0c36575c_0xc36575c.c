// FUN_0c36575c @ 0xc36575c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c36575c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_148 [4];
  undefined1 uStack_144;
  undefined1 uStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_90;
  int iStack_7c;
  undefined1 auStack_58 [56];
  
  iStack_124 = FUN_0c35d3ac(param_3);
  if (iStack_124 != 0) {
    FUN_0c35e5e0(3,0x2c712031,0x2c712027,0x3da,0x2c712027,param_3);
    return 0;
  }
  uStack_144 = 6;
  uStack_128 = 0x15;
  iStack_120 = iStack_124;
  iStack_11c = iStack_124;
  iStack_118 = iStack_124;
  uStack_114 = param_2;
  uStack_90 = param_3;
  iStack_7c = iStack_124;
  FUN_0c09cea0(auStack_58);
  iVar1 = iStack_11c;
  FUN_0c09986c(auStack_148);
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c71206a,0x2c712027,0x3e2,0x2c712027,param_2,param_3);
    iVar1 = FUN_0c35d3ac(param_2);
    if (iVar1 != 0) {
      FUN_0c35e5e0(2,0x2c7120a6,0x2c712027,0x3e5,0x2c712027,param_2,param_3);
      iVar2 = FUN_0c36552c(param_1,param_2);
      if (iVar2 == 0) {
        uVar4 = 999;
        uVar3 = 0x2c7120f1;
        goto LAB_0c365816;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == -0x12) {
      FUN_0c35e5e0(3,0x2c71214c,0x2c712027,0x3f0,0x2c712027,param_2,param_3);
      iVar1 = FUN_0c41ebec(param_3);
      if (iVar1 != 0) {
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712027,0x3f4,0x2c7121ec,0x2c7121ac,0x2c5e8ede,0x2c6ab09a);
        FUN_0c064b8a(_FUN_0c3658f0,0x3f4,0);
      }
      iVar2 = FUN_0c3650c4(param_1,param_2,param_3,&UNK_0c3e54f1);
      iVar1 = FUN_0c09d700(iVar1,auStack_148,param_2,iVar1);
      if (iVar1 == 0) {
        return iVar2;
      }
      uVar3 = FUN_0c090b8c();
      FUN_0c35e5e0(3,0x2c71220b,0x2c712027,0x3ff,0x2c712027,param_2,iVar1,uVar3);
      return iVar2;
    }
    param_2 = FUN_0c090b8c(iVar1);
    uVar4 = 0x3ed;
    uVar3 = 0x2c712124;
    iVar1 = 0;
LAB_0c365816:
    FUN_0c35e5e0(3,uVar3,0x2c712027,uVar4,0x2c712027,param_2);
  }
  return iVar1;
}


