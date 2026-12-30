// FUN_0c273bc8 @ 0xc273bc8  (thumb)

void FUN_0c273bc8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iStack_38;
  undefined1 auStack_34 [32];
  
  iVar4 = *(int *)(param_1 + 0xc);
  piVar3 = &iStack_38;
  iVar1 = FUN_0c260afc(iVar4);
  if (iVar1 != 0xffff) {
    iVar2 = FUN_0c0e2724(0xa00000,1);
    if (iVar2 == 0) {
      bt_event_setupwizard_status_update(0x1e,0,0);
    }
    else {
      func_0x0c4349c0(auStack_34,0,0x1c,iVar2);
      iStack_38 = iVar4;
      FUN_0c06b0e8(6,0x2c6ba224,0x2c6ba217,0x2c6bcc8a,iVar4);
      if ((iVar1 == 3) && (iVar4 == 9)) {
        FUN_0c261960(1);
        iVar1 = 8;
        piVar3 = (int *)0x9;
      }
      FUN_0c2712c8(iVar1,piVar3);
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 4;
    }
  }
  return;
}


