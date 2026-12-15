// watchface_refresh_sync_render @ 0xc63a4f8  (thumb)

void watchface_refresh_sync_render(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam20106758;
  if (iRam20106758 == 0) {
    return;
  }
  iVar5 = *param_1;
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar2 = param_1[1] + iVar4 * 0x28;
        if (*(int *)(iVar2 + 0x20) == 200) break;
        FUN_0ca4ef40(3,0,0x2cc5133c,0x2cc4e0d8,0x2cdc9350,*(int *)(iVar2 + 0x20));
        iVar5 = *param_1;
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) goto SUB_0c596140;
      }
      if (((*(int *)(param_1[1] + iVar4 * 0x28) == 0xe) && (*(int *)(iVar2 + 4) == 1)) &&
         (*(int *)(iVar2 + 8) == 0xf)) {
        uVar3 = FUN_0ca9d96c(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
        *(undefined4 *)(iVar1 + 0x80) = uVar3;
        iVar5 = *param_1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
SUB_0c596140:
  (*(code *)0x1c0658c5)(iVar1 + 0x148,iVar1 + 0x80);
  return;
}


