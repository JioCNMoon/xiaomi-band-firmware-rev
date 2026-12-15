// FUN_0c1ebbc8 @ 0xc1ebbc8  (thumb)

void FUN_0c1ebbc8(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cbd1154,0x2cbcb8a4,0x2cbd1080,0x2cd7ac24,*param_2);
  uStack_28 = uRam2cd7ada4;
  uStack_24 = (undefined2)uRam2cd7ada8;
  FUN_0c1dd274(param_1,&uStack_28);
  iVar1 = FUN_0c1dd6a8(param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd1174,0x2cbcb8a4,0x2cbd1080,0x2cd7ac24,param_1);
  }
  else {
    switch(*param_2) {
    case 1:
    case 2:
      iVar1 = FUN_0c1ea270(&uStack_28);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x3b) = 1;
        return;
      }
      break;
    case 3:
    case 7:
      iVar2 = FUN_0c1ea270(&uStack_28);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x3b) = 0;
      }
      FUN_0c1ddd78(param_1,*(undefined1 *)(iVar1 + 0x3f));
      FUN_0c1e31fc();
      FUN_0c1ea910(&uStack_28,2);
      FUN_0c1ebb40(&uStack_28,6,0,param_1);
      *(undefined1 *)(iVar1 + 0x3a) = 1;
      FUN_0c1eb95c(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                   *(undefined1 *)(iVar1 + 0x3f));
      break;
    case 4:
    case 8:
      iVar2 = FUN_0c1ea270(&uStack_28);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x3b) = 0;
      }
      uVar4 = (uint)(byte)param_2[4];
      FUN_0ca4ef40(6,0,0x2cbd1198,0x2cbcb8a4,0x2cbd1080,0x2cd7ac0c,uVar4);
      if (uVar4 < 8) {
        cVar3 = *(char *)(uVar4 + 0x2cd7abc8);
        if (cVar3 == '\x04') {
          return;
        }
        if (cVar3 == '\x06') {
          iVar2 = FUN_0c1e6444();
          if (iVar2 != 0) {
            FUN_0c1ebb40(&uStack_28,2,6,param_1);
            FUN_0c1ea528(&uStack_28);
            return;
          }
          FUN_0ca4ef40(6,0,0x2cbd11b8,0x2cbcb8a4,0x2cbd1080,0x2cd7ac24,iVar1 + 0x18,
                       *(undefined1 *)(iVar1 + 0x3f));
          FUN_0cab84d8(param_1,iVar1 + 0x18,*(undefined1 *)(iVar1 + 0x3e),
                       *(undefined1 *)(iVar1 + 0x3f),*(undefined2 *)(iVar1 + 0x38),0,0,0xc1ebbc9);
          return;
        }
      }
      else {
        cVar3 = 'd';
      }
      FUN_0c1ea864(&uStack_28,cVar3);
      FUN_0c1ea528(&uStack_28);
    }
  }
  return;
}


