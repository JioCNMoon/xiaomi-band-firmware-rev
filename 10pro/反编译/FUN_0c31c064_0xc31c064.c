// FUN_0c31c064 @ 0xc31c064  (thumb)

bool FUN_0c31c064(undefined4 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_2c [20];
  
  uVar2 = FUN_0c67ddfc(*param_1);
  uVar3 = FUN_0c67ddfc(param_1[1]);
  FUN_0c12a83c(auStack_2c,0x2cb7c554,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),uVar3);
  iVar1 = wm_btn_notes_cb(0x2cb5f85c,auStack_2c);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb5f8ac);
  }
  return iVar1 == 0;
}


