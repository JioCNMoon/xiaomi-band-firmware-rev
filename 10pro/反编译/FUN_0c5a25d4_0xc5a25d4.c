// FUN_0c5a25d4 @ 0xc5a25d4  (thumb)

void FUN_0c5a25d4(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar4 = 0xff;
  uVar1 = FUN_0c98e00c(param_2,0xff2750,1);
  FUN_0c98e1a4(param_2,uVar1,1);
  if (0 < (int)param_4) {
    uVar3 = 0;
    iVar6 = 0;
    uVar5 = 0;
    do {
      if (*(char *)(param_3 + 9) != '\0') {
        FUN_0c98e370(param_2,uVar1,uVar3 & 0xffff,*(undefined1 *)(param_3 + 10));
        uVar2 = (uint)*(byte *)(param_3 + 10);
        iVar6 = iVar6 + 1;
        if (uVar2 <= uVar4) {
          uVar4 = uVar2;
        }
        if (uVar5 < uVar2) {
          uVar5 = uVar2;
        }
      }
      uVar3 = uVar3 + 1;
      param_3 = param_3 + 0x14;
    } while (param_4 != uVar3);
    if (0x1d < uVar5) {
      if (iVar6 != 1) {
        FUN_0c98abcc(param_2,1,uVar4,uVar5);
        return;
      }
      FUN_0c98abcc(param_2,1,uVar5 - 0x1e,uVar5);
      return;
    }
  }
  FUN_0c98abcc(param_2,1,0,0x1e);
  return;
}


