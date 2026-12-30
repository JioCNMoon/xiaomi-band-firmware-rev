// FUN_0c9c3978 @ 0xc9c3978  (thumb)

void FUN_0c9c3978(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [8];
  
  uRam2013ffe8 = (uint)*(byte *)(param_4 + 4);
  if (99 < uRam2013ffe8) {
    uRam2013ffe8 = 100;
  }
  lVar1 = (longlong)(int)uRam2013ffe8;
  uStack_24 = 0;
  fStack_20 = 0.0;
  auStack_1c._0_4_ = 0x10000;
  uVar3 = FUN_0c9c4eb8(*(undefined2 *)(param_2 + 0x18));
  auStack_1c[1] = uVar3;
  iVar4 = FUN_0c9c1510((float)lVar1,0);
  fVar2 = (float)lVar1;
  if (iVar4 == 0) {
    auStack_1c[2] = 0;
    fVar2 = fStack_20;
  }
  fStack_20 = fVar2;
  FUN_0c9c30a4(param_2,&uStack_24,0);
  iVar4 = FUN_0c9b2f3c();
  if (iVar4 == 1) {
    FUN_0c9b3010(0x2ccb1cb0);
    return;
  }
  return;
}


