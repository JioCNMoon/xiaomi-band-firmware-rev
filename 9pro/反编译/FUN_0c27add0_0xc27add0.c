// FUN_0c27add0 @ 0xc27add0  (thumb)

void FUN_0c27add0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_140 [192];
  int iStack_80;
  
  puVar4 = auStack_140;
  func_0x0c4349c0(auStack_140,0,0x130);
  iStack_80 = param_1;
  iVar1 = FUN_0c0e2724(0xa00000,1);
  if (iVar1 == 0) {
    uVar2 = 0x1e;
    uVar3 = 0;
    puVar4 = (undefined1 *)0x0;
  }
  else {
    if ((cRam200ccff6 == '\0') || (((1 < param_1 - 9U && (param_1 != 0x6f)) && (param_1 != 0x11))))
    {
      FUN_0c27ac50(param_1);
      return;
    }
    uVar3 = 1;
    uVar2 = 0x35;
  }
  bt_event_setupwizard_status_update(uVar2,0,uVar3,puVar4);
  return;
}


