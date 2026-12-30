// FUN_0c273c4c @ 0xc273c4c  (thumb)

void FUN_0c273c4c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iStack_178;
  undefined1 auStack_174 [36];
  undefined1 auStack_150 [192];
  int iStack_90;
  
  iVar6 = *(int *)(param_1 + 0xc);
  FUN_0c06b0e8(6,0x2c6ba247,0x2c6ba217,0x2c6bca60,iVar6);
  if (iVar6 != 0xffff) {
    iVar1 = FUN_0c0e2724(0xa00000,1);
    if (iVar1 == 0) {
      uVar2 = 0x1e;
      uVar4 = 0;
      puVar5 = (undefined1 *)0x0;
    }
    else {
      func_0x0c4349c0(auStack_174,0,0x24,iVar1);
      iStack_178 = iVar6;
      iVar3 = FUN_0c27aa30(iVar6);
      iVar1 = iStack_178;
      if (iVar3 == 0) {
        iVar6 = FUN_0c265498(iStack_178);
        if (iVar6 != 0) {
          iVar3 = FUN_0c260a58(iVar6,9);
          if (iVar3 != 0) {
            FUN_0c06b0e8(3,0x2c6ba26e,0x2c6bf31a,0x2c6bc561);
            FUN_0c264720(iVar1,iVar6,9,0);
            FUN_0c260dd4(auStack_174[0],iVar1,0,0,0x11);
          }
          FUN_0c26081c(iVar6);
        }
        FUN_0c2712c8(0xe,&iStack_178);
        *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 4;
        return;
      }
      func_0x0c4349c0(auStack_150,0,0x130);
      uVar4 = 1;
      uVar2 = 0x30;
      puVar5 = auStack_150;
      iStack_90 = iVar6;
    }
    bt_event_setupwizard_status_update(uVar2,0,uVar4,puVar5);
  }
  return;
}


