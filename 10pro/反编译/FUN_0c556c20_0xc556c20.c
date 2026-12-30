// FUN_0c556c20 @ 0xc556c20  (thumb)

void FUN_0c556c20(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(6,0x2cbd5280,0x2cbd4ddc,0x2cd36850);
  FUN_0c130d20(6,0x2cbd52a0,0x2cbd4ddc,0x2cd368dc);
  if (iRam2011cb7c != 0) {
    func_0x0c4c8c08();
    iRam2011cb7c = 0;
  }
  if (cRam2011cb94 == '\0') {
    FUN_0c130d20(6,0x2cbd52dc,0x2cbd4ddc,0x2cd36850);
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_0c130d20(3,0x2cb8b68c,0x2cb8b454,0x2cd36850);
    }
    else {
      uVar3 = (uint)uRam2011cbac;
      FUN_0c130d20(3,0x2cbd5300,0x2cb8b454,0x2cd36850,iRam2011cb9c,uVar3);
      iVar1 = iRam2011cb9c;
      if (iRam2011cb9c < (int)(uint)uRam2011cbac) {
        if (iRam2011cba0 != 0) {
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10);
          iVar2 = FUN_0c130c48(uVar4,*(undefined4 *)(iRam2011cba0 + (iRam2011cb9c + 0x1fffffff) * 8)
                               ,0x40);
          if (iVar2 == 0) {
            FUN_0c130d20(6,0x2cbd533c,0x2cbd4ddc,0x2cd36850,iVar1,uVar3);
            uVar4 = FUN_0c9e5318(*(undefined4 *)(iRam2011cba0 + iRam2011cb9c * 8),5,0,1,0,0);
            FUN_0c130d20(3,0x2cbd5358,0x2cbd4ddc,0x2cd36864,uVar4);
            iRam2011cb9c = iRam2011cb9c + 1;
            return;
          }
          FUN_0c130d20(6,0x2cbd5318,0x2cbd4ddc,0x2cd36850,uVar4,uVar3);
        }
      }
      else {
        FUN_0c5569f4();
      }
    }
    return;
  }
  FUN_0c130d20(6,0x2cbd52bc,0x2cbd4ddc,0x2cd36850);
  return;
}


