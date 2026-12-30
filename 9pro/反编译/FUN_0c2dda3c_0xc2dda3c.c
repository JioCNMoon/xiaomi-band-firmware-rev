// FUN_0c2dda3c @ 0xc2dda3c  (thumb)

void FUN_0c2dda3c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int aiStack_58 [4];
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  int iStack_24;
  
  uVar3 = resource_manager_free_resource();
  FUN_0c1c11e4(uVar3,&UNK_0c35fe75);
  func_0x0c4349c0(auStack_3c,0,0x24);
  puStack_40 = &UNK_0c35d785;
  puStack_2c = &UNK_0c35febd;
  iStack_24 = param_2;
  uVar3 = FUN_0c1f1d6c(uVar3,0);
  cVar2 = FUN_0c2606ac(1);
  uStack_44 = FUN_0c0645e0(0x2c6e5604);
  if ((*(char *)(param_2 + 0x10) == '\x01') && ((cVar2 == '\0' || (cVar2 == '\x03')))) {
    uStack_44 = FUN_0c0645e0(0x2c6e561a);
  }
  iVar4 = func_0x0c434888(uStack_44);
  iVar5 = func_0x0c434888(0x2c640ecf);
  iVar6 = func_0x0c434888(param_2 + 0x18);
  uVar1 = uStack_44;
  uVar7 = (iVar4 + iVar5 & 0xffU) + 1 + iVar6 & 0xff;
  iVar4 = -(uVar7 + 7 & 0x1f8);
  *(int *)((int)aiStack_58 + iVar4) = param_2 + 0x18;
  FUN_0c068350(auStack_48 + iVar4,uVar7,uVar1,0x2c640ecf);
  *(undefined4 *)((int)aiStack_58 + iVar4 + 8) = 2;
  *(undefined ***)((int)aiStack_58 + iVar4 + 4) = &puStack_40;
  *(undefined4 *)((int)aiStack_58 + iVar4) = 0;
  wrist_wear_status_init(uVar3,5,0,auStack_48 + iVar4);
  return;
}


