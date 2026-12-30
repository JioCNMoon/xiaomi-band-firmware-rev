// FUN_0c27ade4 @ 0xc27ade4  (thumb)

void FUN_0c27ade4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0xc0) = unaff_r4;
  iVar1 = FUN_0c0e2724(0xa00000,1);
  if (iVar1 == 0) {
    uVar2 = 0x1e;
    uVar3 = 0;
  }
  else {
    if ((cRam200ccff6 == '\0') ||
       (((1 < unaff_r4 - 9U && (unaff_r4 != 0x6f)) && (unaff_r4 != 0x11)))) {
      FUN_0c27ac50();
      return;
    }
    uVar3 = 1;
    uVar2 = 0x35;
  }
  bt_event_setupwizard_status_update(uVar2,0,uVar3);
  return;
}


