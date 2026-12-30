// FUN_0c277880 @ 0xc277880  (thumb)

void FUN_0c277880(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r5;
  int *unaff_r7;
  
  FUN_0c1bafe2();
  FUN_0c271064();
  uVar1 = FUN_0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x10),1);
  uVar2 = FUN_0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x12));
  unaff_r7[0x16] = unaff_r5;
  func_0x0c4349c0(unaff_r7 + 0x17);
  uVar2 = FUN_0c0645fa(0x2c6b8997,0x2c6b8988,uVar2);
  FUN_0c068350(unaff_r7 + 0x16,0x3f,uVar2,uVar1);
  vibrate_custom_timer_cb();
  FUN_0c1c30aa();
  uVar5 = *(uint *)(unaff_r4 + 0x3c);
  FUN_0c06b0e8(6,0x2c6bbb16,0x2c6bf31a,0x2c6bc83d);
  iVar4 = *(int *)(*unaff_r7 + 8);
  if ((uVar5 & 0xffff) == 0) {
    unaff_r7[3] = iVar4;
    puVar3 = (undefined1 *)FUN_0c06683a(iVar4,0x2c6bbb61);
    iVar4 = unaff_r7[3];
    if (puVar3 != (undefined1 *)0x0) {
      puVar3[-1] = 0;
      puVar3 = puVar3 + -1;
    }
    FUN_0c2752d0(0x2c6bbb6e,0x2c6b2c46,iVar4,3);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0x2c;
    }
  }
  else {
    FUN_0c2752d0(0x2c6bbb6e,0x2c6b2c46,iVar4,4);
  }
  FUN_0c27ab2c();
  return;
}


