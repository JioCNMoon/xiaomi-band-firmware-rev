// FUN_0c5cfe28 @ 0xc5cfe28  (thumb)

void FUN_0c5cfe28(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  iVar3 = iRam20104d6c;
  if (param_2 != 0) {
    if (iRam20104d6c != 0) {
      if (*(char *)(param_2 + 0x32) == '\0') {
        puVar2 = (undefined4 *)0x0;
        uVar1 = 0;
      }
      else {
        if (*(int *)(param_2 + 0x38) != 0) {
          FUN_0ca4ef40(4,0,0x2cc3c6e8,0x2cc30850);
        }
        if (param_1 == (undefined1 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc3c6fc,0x2cc30850);
        }
        else {
          FUN_0c565268(*(undefined4 *)(iVar3 + 0x80),*(undefined4 *)(iVar3 + 0x84),param_1 + 4,
                       *param_1);
        }
        puStack_24 = (undefined4 *)(*(int *)(param_2 + 0x20) + 0x3c);
        uVar1 = FUN_0c565094(iVar3 + 0x40,*(undefined4 *)(param_2 + 0x18),
                             *(undefined4 *)(iVar3 + 0x80),*(undefined4 *)(iVar3 + 0x84),
                             *(undefined4 *)(param_2 + 0x18));
        puStack_24 = (undefined4 *)(*(int *)(param_2 + 0x20) + 0x3c);
        puVar2 = (undefined4 *)
                 FUN_0c565094(iVar3 + 0x44,*(undefined4 *)(param_2 + 0x18),
                              *(undefined4 *)(iVar3 + 0x80),*(undefined4 *)(iVar3 + 0x84),
                              *(undefined4 *)(param_2 + 0x18));
        puStack_24 = puVar2;
        FUN_0ca4ef40(6,0,0x2cc3c70c,0x2cc30850,uVar1);
      }
      FUN_0c5cfbc4(iVar3,param_2,uVar1,puVar2);
      *(undefined1 *)(iVar3 + 0x70) = 0;
    }
    return;
  }
  uStack_4 = 0x2cc30850;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3c6d8,&puStack_24);
  }
  return;
}


