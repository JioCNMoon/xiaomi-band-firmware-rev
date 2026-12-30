// FUN_0c5d2f84 @ 0xc5d2f84  (thumb)

void FUN_0c5d2f84(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int aiStack_98 [4];
  undefined *puStack_88;
  undefined1 auStack_84 [16];
  undefined *puStack_74;
  int iStack_6c;
  undefined1 auStack_60 [68];
  
  func_0x0c4c83f0(param_1,&UNK_0c693835,7,param_2);
  func_0x0c4c8830(param_1,2,0);
  func_0x0c4c9570(param_1,&UNK_0c693835);
  func_0x0c4c8980(auStack_84,0,0x24);
  puStack_74 = &UNK_0c693799;
  puStack_88 = &UNK_0c692f75;
  iStack_6c = param_2;
  uVar2 = defineProperties(param_1,0);
  uVar3 = FUN_0c125c38(0x2cbf56e4);
  cVar1 = *(char *)(param_2 + 0x11);
  if (cVar1 == '\x11') {
    uVar3 = FUN_0c125c38(0x2cbf56e4);
  }
  else if ((cVar1 == '\x15') || (cVar1 == '\x10')) {
    uVar3 = FUN_0c125c38(0x2cbf56fc);
  }
  func_0x0c4c8980(auStack_60,0,0x40);
  FUN_0c31adb0(0x2cb87ff4,auStack_60,0x2cb3ec80);
  iVar4 = func_0x0c4c85b0(uVar3);
  iVar5 = func_0x0c4c85b0(auStack_60);
  iVar6 = func_0x0c4c85b0(param_2 + 0x18);
  uVar7 = iVar4 + iVar5 + 1 + iVar6 & 0xff;
  iVar4 = -(uVar7 + 7 & 0x1f8);
  *(int *)((int)aiStack_98 + iVar4) = param_2 + 0x18;
  FUN_0c12a8bc(auStack_84 + iVar4 + -4,uVar7,uVar3,auStack_60);
  *(undefined ***)((int)aiStack_98 + iVar4 + 4) = &puStack_88;
  *(undefined4 *)((int)aiStack_98 + iVar4 + 8) = 2;
  *(undefined4 *)((int)aiStack_98 + iVar4) = 0;
  FUN_0c40a130(uVar2,5,0,auStack_84 + iVar4 + -4);
  return;
}


