// FUN_0c1f87b6 @ 0xc1f87b6  (thumb)

void FUN_0c1f87b6(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined1 auStack_68 [68];
  
  *param_2 = param_4;
  iRam201008b0 = FUN_0ca58054(0x40001);
  if (iRam201008b0 == 0) {
    return;
  }
  iVar1 = FUN_0ca61a5c(2,&uStack_a0);
  if (iVar1 == 0) {
    uStack_7c = 1;
    iVar1 = 0;
    uStack_80 = param_1;
    while (iVar3 = FUN_0ca61a5c(2,&uStack_90), iVar2 = iRam201008b0, iVar3 == 0) {
      if (((int)(uint)(uStack_90 - uStack_a0 < 0x15) <=
           (int)((iStack_8c - iStack_9c) - (uint)(uStack_90 < uStack_a0))) || (0x3ffff < iVar1)) {
        iVar3 = FUN_0ca4ea60(iRam201008b0,0x2cbd62e4);
        if (iVar3 == 0) goto LAB_0c1f88be;
        goto LAB_0c1f885e;
      }
      iVar2 = FUN_0ca28754(&uStack_80,1,3000);
      if (iVar2 < 0) break;
      if (iStack_78 << 0x1f < 0) {
        iVar2 = 0x40000 - iVar1;
        if (0xfff < iVar2) {
          iVar2 = 0x1000;
        }
        iVar2 = FUN_0ca28e80(param_1,iRam201008b0 + iVar1,iVar2);
        if (0 < iVar2) {
          iVar1 = iVar1 + iVar2;
        }
      }
    }
  }
  iVar1 = *param_2;
  goto LAB_0c1f882e;
  while (FUN_0ca46c70(auStack_68), iVar3 != 8) {
LAB_0c1f885e:
    iVar3 = FUN_0c1f8628(0x2cbd6230,0x2cbd6304,auStack_68,0x40,&uStack_a8,8);
    if (iVar3 < 8) break;
  }
  FUN_0ca46938(auStack_68,0x40,0x2cbd62f8,0x2cbd6230,uStack_a8 + 1,
               iStack_a4 + (uint)(0xfffffffe < uStack_a8));
  iVar3 = FUN_0ca284b8(auStack_68,0x616,0x1a4);
  if (-1 < iVar3) {
    iVar2 = FUN_0ca2a76c(iVar3,iVar2,iVar1);
    if (iVar1 == iVar2) {
      FUN_0ca2ac70(iVar3);
      FUN_0ca2661c(iVar3);
    }
    else {
      FUN_0ca2661c();
    }
  }
LAB_0c1f88be:
  *param_2 = iVar1;
LAB_0c1f882e:
  if (iVar1 == 0) {
    FUN_0ca57f88(iRam201008b0);
    iRam201008b0 = 0;
  }
  return;
}


