// FUN_0c2b9520 @ 0xc2b9520  (thumb)

void FUN_0c2b9520(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  
  uVar9 = 0;
  do {
    switch(uVar9 & 0xff) {
    case 1:
      FUN_0c1deba0();
      break;
    case 2:
    case 4:
    case 5:
      FUN_0c1debbc();
      break;
    case 3:
      FUN_0c2ac7c0();
      break;
    default:
      FUN_0c1f0224();
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 != 6);
  uVar1 = FUN_0c1c073c();
  uVar2 = FUN_0c1c073c();
  uVar3 = FUN_0c1c073c();
  iVar4 = FUN_0c1c073c();
  uVar5 = FUN_0c1c073c();
  uVar6 = FUN_0c1c073c();
  iVar7 = FUN_0c2ac7dc();
  if (iVar7 == 0) {
    iVar7 = 0x200cf70d;
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_0c2af518(*(undefined4 *)(iVar7 + 8),0,*(undefined4 *)(iVar7 + 0xc));
    if (iVar8 == 0) {
      iVar7 = 0x200cf70d;
    }
  }
  FUN_0c2b936c(uVar1,*(undefined4 *)(iVar7 + 4),uVar2);
  uVar1 = FUN_0c0645e0(0x2c6d666f);
  FUN_0c2b7c2c(uVar3,uVar1);
  FUN_0c1baf58(iVar4,0x148,0x46);
  FUN_0c1c30aa(iVar4,0);
  FUN_0c1c2fda(iVar4,0);
  FUN_0c1f0074(iVar4,0);
  nuttx_audio_decode_open(iVar4,2);
  FUN_0c1bafe2(iVar4,2,0,0x3b);
  FUN_0c1bbaba(iVar4,2);
  if (iVar4 != 0) {
    FUN_0c1c11e4(iVar4,&UNK_0c33470d);
    close_sync_timer(iVar4,&UNK_0c33470d,0x16,iVar8);
    FUN_0c1bb38a(iVar4);
  }
  uVar1 = FUN_0c2f3b20(0x200cf388);
  FUN_0c1c305a(uVar5,uVar1,0);
  FUN_0c1c303a(uVar5,0xff645bad,0);
  if (*(int *)(iVar7 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar7 + 8);
  }
  FUN_0c2b7264(uVar5,extraout_r1,uVar1,0);
  uVar1 = FUN_0c2f3b20(0x200cf388);
  FUN_0c1c305a(uVar6,uVar1,0);
  FUN_0c1c303a(uVar6,0xff645bad,0);
  if (*(int *)(iVar7 + 4) == 0) {
    uVar1 = 0;
    iVar4 = extraout_r1_00;
  }
  else {
    uVar1 = *(undefined4 *)(iVar7 + 0xc);
    iVar4 = (int)*(char *)(iVar7 + 0x13);
  }
  FUN_0c2b7264(uVar6,iVar4,uVar1,0);
  return;
}


