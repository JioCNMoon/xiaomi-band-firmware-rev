//  @ 0xc3a6bdc  (thumb)

void FUN_0c3a6bdc(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  
  iVar4 = *param_1;
  uStack_20 = 0;
  do {
    iStack_38 = iVar4 + 0x58;
    func_0x0c06b56e();
    while (*(int *)(iVar4 + 0x54) != 0) {
      iVar3 = *(int *)(iVar4 + 0x50);
      uStack_34 = *(undefined4 *)(iVar3 + 8);
      iVar2 = FUN_0c3a09fc(*(undefined4 *)(iVar4 + 0x70),&uStack_34);
      if (iVar2 != 0) {
        func_0x0c472596(auStack_30,*(int *)(iVar3 + 0x10) + 8);
        FUN_0c3a5c98(iVar3 + 0xc);
        if (*(int *)(iVar3 + 0x14) == 0) {
          FUN_0c3a5d7a(iVar4 + 0x4c);
          bVar1 = false;
        }
        else {
          bVar1 = false;
        }
        goto LAB_0c3a6c3c;
      }
      FUN_0c3a5d7a(iVar4 + 0x4c);
    }
    bVar1 = true;
LAB_0c3a6c3c:
    system_is_in_dnd_mode(&iStack_38);
    if (bVar1) {
      func_0x0c37de68();
      return;
    }
    func_0x0c470e84(auStack_30);
  } while( true );
}


