// resource_manager_get_preview_image @ 0xc4274e6  (thumb)

void resource_manager_get_preview_image(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  undefined8 unaff_d8;
  int iStack00000000;
  
code_r0x0c4274e6:
  uVar3 = 0x2c70d596;
  iStack00000000 = unaff_r4;
  do {
    func_0x0c35e5e0(3,uVar3);
    while( true ) {
      func_0x0c36de14(unaff_r7 + 0x20);
      while( true ) {
        unaff_r6 = unaff_r6 + 1;
        if (unaff_r6 == unaff_r11) {
          return;
        }
        iVar2 = *(int *)(*(int *)(unaff_r7 + 4) + unaff_r6 * 4);
        unaff_r4 = *(int *)(*(int *)(iVar2 + 0xc) + 0x10);
        if (unaff_r4 != 0) break;
        func_0x0c35e5e0(3,0x2c76b846);
      }
      *(undefined4 *)(unaff_r7 + 0x20) = 0x2c70f5d0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0xffffffff;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined8 *)(unaff_r7 + 0x10) = unaff_d8;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      func_0x0c4693c8(unaff_r7 + 0x40,iVar2,0,unaff_r7 + 0x10);
      func_0x0c36de9e(unaff_r7 + 0x20,unaff_r7 + 0x40);
      func_0x0c36de14(unaff_r7 + 0x40);
      if (*(char *)(unaff_r7 + 0x24) == '\0') break;
      puVar1 = (undefined1 *)func_0x0c0667a4(unaff_r4,0x3a);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0;
      }
      iVar2 = func_0x0c35d60e();
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0x3a;
      }
      if (iVar2 == 0) {
        uVar3 = func_0x0c434888(unaff_r4);
        iVar2 = func_0x0c36198c(unaff_r4,uVar3,unaff_r7 + 0x20);
        if (iVar2 == 0) goto code_r0x0c4274e6;
        *(undefined1 *)(iVar2 + 0x20) = 0;
        func_0x0c35d5ca();
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x14;
        *(int *)(unaff_r7 + 0x40) = unaff_r4;
        func_0x0c4695f0(unaff_r7 + 0x48,unaff_r7 + 0x20);
        func_0x0c3676f4(unaff_r7 + 8,unaff_r7 + 0x10,unaff_r7 + 0x40);
        func_0x0c36de14(unaff_r7 + 0x48);
        FUN_0c425afc(iVar2,unaff_r7 + 0x10);
        func_0x0c469844(unaff_r7 + 0x10);
      }
    }
    uVar3 = 0x2c713401;
    iStack00000000 = unaff_r4;
  } while( true );
}


