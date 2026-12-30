// FUN_0c233684 @ 0xc233684  (thumb)

void FUN_0c233684(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r5;
  uint uVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar5;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  uVar5 = unaff_r5;
  do {
    uVar4 = unaff_r5 & 0xff;
    unaff_r5 = unaff_r5 + 1;
    if ((*(int *)(unaff_r6 + 0x14) >> uVar4 & 1U) != 0) {
      if (*(int *)(unaff_r7 + 4) < 2) {
        iVar3 = 0x2c696d84;
      }
      else {
        iVar3 = 0x2c694f94;
      }
      uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar3 + (unaff_r5 % 7) * 4));
      FUN_0c068350(uVar5 * 0x1e + unaff_r7 + 0x54,0x1e,0x2c64bb12,uVar1);
      uVar5 = uVar5 + 1;
    }
  } while (unaff_r5 != 7);
  iVar3 = unaff_r7 + 0x54;
  for (uVar4 = 0; uVar5 != uVar4; uVar4 = uVar4 + 1) {
    FUN_0c0665b6(unaff_r7 + 0x14,iVar3);
    iVar3 = iVar3 + 0x1e;
  }
  if (unaff_r8 != 0) {
    vibrate_custom_timer_cb();
  }
  uVar1 = FUN_0c1deba0();
  if (*(char *)(unaff_r6 + 8) == '\0') {
    uVar2 = 0x2c6a3511;
  }
  else {
    uVar2 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,1,0xe3,0x91);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2aea5d,7,1);
  FUN_0c1f0008();
  return;
}


