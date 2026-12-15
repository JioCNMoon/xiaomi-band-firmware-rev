// FUN_0c6175b0 @ 0xc6175b0  (thumb)

void FUN_0c6175b0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char acStack_1a [2];
  
  if (iRam201057e0 != 0) {
    iVar4 = param_2;
    FUN_0ca4ef40(6,0,0x2cc4ad68,0x2cc4a27c,0x2cdc68d0,param_2);
    if (param_2 == 2) {
      FUN_0ca4ef40(6,0,0x2cc4ad8c,0x2cc4a27c,0x2cdc68d0,iVar4);
      FUN_0cb23b10(3);
      FUN_0cb1d7a8();
      iVar4 = iRam201057e0;
      uVar1 = FUN_0cb23a24();
      uVar3 = (uint)*(byte *)(iVar4 + 200);
      acStack_1a[0] = (char)uVar1;
      if (uVar1 != uVar3) {
        FUN_0ca4ef40(6,0,0x2cc4adb8,0x2cc4a27c,0x2cdc68d0,uVar3,uVar1);
        *(char *)(iVar4 + 200) = acStack_1a[0];
        FUN_0c54c618(0x2cbd1750,(int)acStack_1a[0]);
        if (iRam201057e0 != 0) {
          FUN_0c5f5820(iRam201057e0,2,acStack_1a);
        }
        uVar3 = (uint)*(byte *)(iVar4 + 200);
      }
      if (uVar3 != 0) {
        iVar2 = FUN_0c54c764(0x2cc4a394,1);
        if ((iVar2 != 0) && (*(int *)(iRam201057e0 + 0xb4) != 0)) {
          acStack_1a[1] = 1;
          FUN_0c98631c(*(int *)(iRam201057e0 + 0xb4),7,acStack_1a + 1,1,0xc61636d,0);
        }
        if (((*(char *)(iVar4 + 200) != '\0') && (*(char *)(iVar4 + 0x1c9) == '\0')) &&
           (iVar2 = func_0x0c596910(0x124), iVar2 != 0)) {
          *(undefined1 *)(iVar4 + 0x1f0) = 1;
          FUN_0c8eea70(0xc617525,iVar2,0xc616bb5,iVar2);
        }
      }
    }
  }
  return;
}


