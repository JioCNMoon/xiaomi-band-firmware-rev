// FUN_0c9c3d28 @ 0xc9c3d28  (thumb)

void FUN_0c9c3d28(int param_1)

{
  short sVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbd070);
  }
  else {
    iVar6 = *(int *)(param_1 + 0xc);
    if ((iVar6 == 0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) {
      FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbd070);
    }
    else {
      sVar1 = *(short *)(iVar6 + 0x18);
      uRam2013ff6c = **(uint **)(param_1 + 8);
      if (sVar1 == 0x2510) {
        uVar5 = uRam2013ff6c & 0xffff;
        if (99 < uVar5) {
          uVar5 = 100;
        }
      }
      else {
        if (sVar1 != 0x2518) {
          FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbd058,sVar1);
          return;
        }
        uVar5 = uRam2013ff6c >> 0x10;
      }
      uStack_24 = 0;
      auStack_1c = (undefined1  [4])0x10000;
      fStack_20 = 0.0;
      uVar3 = FUN_0c9c4eb8(sVar1);
      auStack_1c[1] = uVar3;
      iVar4 = FUN_0c9c1510((float)(longlong)(int)uVar5,0);
      fVar2 = (float)(longlong)(int)uVar5;
      if (iVar4 == 0) {
        auStack_1c[2] = 0;
        fVar2 = fStack_20;
      }
      fStack_20 = fVar2;
      FUN_0c9c30a4(iVar6,&uStack_24,0);
      iVar6 = FUN_0c9b2f3c();
      if (iVar6 == 1) {
        FUN_0c9b3010(0x2ccb1cb0);
      }
    }
  }
  return;
}


