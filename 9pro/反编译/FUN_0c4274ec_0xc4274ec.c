//  @ 0xc4274ec  (thumb)

void FUN_0c4274ec(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  undefined8 unaff_d8;
  
LAB_0c427440:
  do {
    func_0x0c35e5e0(3,param_2);
    while( true ) {
      while( true ) {
        func_0x0c36de14(unaff_r7 + 0x20);
        while( true ) {
          unaff_r6 = unaff_r6 + 1;
          if (unaff_r6 == unaff_r11) {
            return;
          }
          iVar3 = *(int *)(*(int *)(unaff_r7 + 4) + unaff_r6 * 4);
          iVar4 = *(int *)(*(int *)(iVar3 + 0xc) + 0x10);
          if (iVar4 != 0) break;
          func_0x0c35e5e0(3,0x2c76b846);
        }
        *(undefined4 *)(unaff_r7 + 0x20) = 0x2c70f5d0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined8 *)(unaff_r7 + 0x10) = unaff_d8;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        func_0x0c4693c8(unaff_r7 + 0x40,iVar3,0,unaff_r7 + 0x10);
        func_0x0c36de9e(unaff_r7 + 0x20,unaff_r7 + 0x40);
        func_0x0c36de14(unaff_r7 + 0x40);
        if (*(char *)(unaff_r7 + 0x24) == '\0') {
          param_2 = 0x2c713401;
          goto LAB_0c427440;
        }
        puVar1 = (undefined1 *)func_0x0c0667a4(iVar4,0x3a);
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 0;
        }
        iVar3 = func_0x0c35d60e();
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 0x3a;
        }
        if (iVar3 == 0) break;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x14;
        *(int *)(unaff_r7 + 0x40) = iVar4;
        func_0x0c4695f0(unaff_r7 + 0x48,unaff_r7 + 0x20);
        func_0x0c3676f4(unaff_r7 + 8,unaff_r7 + 0x10,unaff_r7 + 0x40);
        func_0x0c36de14(unaff_r7 + 0x48);
        FUN_0c425afc(iVar3,unaff_r7 + 0x10);
        func_0x0c469844(unaff_r7 + 0x10);
      }
      uVar2 = func_0x0c434888(iVar4);
      iVar3 = func_0x0c36198c(iVar4,uVar2,unaff_r7 + 0x20);
      if (iVar3 == 0) break;
      *(undefined1 *)(iVar3 + 0x20) = 0;
      func_0x0c35d5ca();
    }
    param_2 = 0x2c70d596;
  } while( true );
}


