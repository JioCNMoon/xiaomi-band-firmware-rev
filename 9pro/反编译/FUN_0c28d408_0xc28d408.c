// FUN_0c28d408 @ 0xc28d408  (thumb)

void FUN_0c28d408(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  uint uVar4;
  int iVar5;
  
  FUN_0c06b0e8(4,0x2c69dc6a);
  uVar4 = 0;
  do {
    bVar1 = true;
    for (iVar5 = *(int *)(unaff_r7 + 0x2c); iVar5 != 0;
        iVar5 = *(int *)(*(int *)(unaff_r7 + 0x28) + iVar5 + 4)) {
      if (*(byte *)(iVar5 + 1) == uVar4) {
        puVar3 = (undefined1 *)FUN_0c1d7e94(0x200ce84c);
        func_0x0c4349f0(puVar3,iVar5,0x1c);
        if (bVar1) {
          bVar1 = false;
          if (*(char *)(iVar5 + 1) == '\0') {
            *puVar3 = 2;
            bVar1 = false;
          }
          else {
            *puVar3 = 0;
          }
        }
        else {
          *puVar3 = 1;
        }
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x13);
  while (iVar5 = FUN_0c1d7fe2(unaff_r7 + 0x28), iVar5 == 0) {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
    FUN_0c1d7ece(unaff_r7 + 0x28,uVar2);
    FUN_0c070790(uVar2);
  }
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    FUN_0c28c7a0(0x8800000);
  }
  iVar5 = FUN_0c3bdbdc(*(undefined4 *)(unaff_r7 + 0xc));
  FUN_0c1baf58(iVar5,0x150,0x1e0);
  FUN_0c1f0074(iVar5,0);
  FUN_0c1c2eea(iVar5,0x44,0);
  FUN_0c1c2efa(iVar5,0x1d,0);
  *(byte *)(iVar5 + 0x34) = *(byte *)(iVar5 + 0x34) & 0xfe;
  *(undefined1 *)(iVar5 + 0x2a) = 2;
  FUN_0c1bb38a(iVar5);
  FUN_0c4340b0(iVar5,*(undefined4 *)*unaff_r4,1,&UNK_0c30a58d);
  uVar2 = async_cb();
  FUN_0c1f01a2(*(undefined4 *)(iVar5 + 0x24),uVar2);
  FUN_0c1bafe2(iVar5,2,0);
  func_0x0c4349c0(unaff_r7 + 0x38,0,0x18);
  *(undefined **)(unaff_r7 + 0x2c) = &UNK_0c30cf25;
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c30cf89;
  *(undefined **)(unaff_r7 + 0x34) = &UNK_0c30d06d;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x200ce84c;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c30abf5;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c30abf5;
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c30abf5;
  FUN_0c3bdbf8(iVar5,unaff_r7 + 0x28);
  is_group_def(iVar5);
  *unaff_r5 = iVar5;
  FUN_0c3be6bc(iVar5,1);
  uVar2 = FUN_0c1d7f7a(0x200ce84c);
  FUN_0c3c0e70(*unaff_r5,uRam200ce900,uVar2);
  ins_text(*unaff_r5);
  uRam200ce9f0 = bg_grad_stop(0x100002,&UNK_0c30af99,0);
  return;
}


