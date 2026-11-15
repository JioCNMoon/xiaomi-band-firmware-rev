//  @ 0xc41ee58  (thumb)

void FUN_0c41ee58(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  uint unaff_r10;
  undefined8 uVar6;
  
code_r0x0c41ee58:
  func_0x0c35d5ca();
  do {
    while( true ) {
      func_0x0c14c12c();
      func_0x0c35baf8();
      while( true ) {
        unaff_r10 = unaff_r10 + 1;
        if (*(uint *)(unaff_r7 + 0xc) <= unaff_r10) {
          func_0x0c35ce78();
          return;
        }
        iVar2 = func_0x0c15047a();
        uVar6 = func_0x0c35ce40();
        iVar5 = (int)((ulonglong)uVar6 >> 0x20);
        if (iVar5 != 6) break;
        func_0x0c35e5e0(3,0x2c76a99a,0x2c76a98d,0x30d);
        func_0x0c35baf8();
        func_0x0c14c12c();
      }
      puVar3 = (undefined1 *)func_0x0c0667a4(iVar2,0x3a);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
      iVar4 = func_0x0c35d60e();
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0x3a;
      }
      if (iVar4 == 0) break;
      iVar2 = func_0x0c35c476();
      if (iVar2 == 0) {
        if ((*(int *)(iVar4 + 0x10) == 8) && (*(int *)(iVar4 + 0x18) != 0)) {
          func_0x0c070790();
          *(undefined4 *)(iVar4 + 0x18) = 0;
        }
        if (iVar5 == -7) {
          *(undefined4 *)(iVar4 + 0x10) = 8;
          iVar2 = func_0x0c35c2f8();
          if (iVar2 != 0) {
            *(int *)(unaff_r7 + 4) = iVar2;
            func_0x0c361790(iVar4,iVar2);
          }
          func_0x0c14c12c();
        }
        else if (iVar5 == 1) {
          *(undefined4 *)(iVar4 + 0x10) = 1;
          uVar1 = func_0x0c425ab2();
          *(undefined4 *)(iVar4 + 0x10) = 1;
          *(undefined1 *)(iVar4 + 0x18) = uVar1;
        }
        else {
          iVar2 = func_0x0c35c45e((int)uVar6,iVar5);
          if (iVar2 != 0) {
            *(undefined4 *)(iVar4 + 0x10) = 4;
            uVar6 = func_0x0c425ad2();
            *(undefined4 *)(iVar4 + 0x10) = 4;
            *(undefined8 *)(iVar4 + 0x18) = uVar6;
          }
        }
      }
      else {
        func_0x0c35e5e0(3,0x2c70d4d8,0x2c76a9c9,0x189);
      }
      *(undefined1 *)(iVar4 + 0x20) = 1;
    }
    iVar5 = func_0x0c434888(iVar2);
    if ((iVar2 != 0) && (iVar5 != 0)) {
      iVar4 = func_0x0c0667a4(iVar2,0x3a);
      if (iVar4 == 0) {
        func_0x0c364374(iVar2,iVar5);
      }
      else {
        *(int *)(unaff_r7 + 4) = iVar4;
        iVar5 = (iVar5 + -1) - (iVar4 - iVar2);
        func_0x0c364374(iVar2);
        if (iVar5 != 0) {
          func_0x0c364374(*(int *)(unaff_r7 + 4) + 1,iVar5);
        }
      }
      iVar2 = func_0x0c3619ec();
      if (iVar2 != 0) break;
    }
    func_0x0c35e5e0(3,0x2c70d596,0x2c76a98d,0x327);
  } while( true );
  *(undefined1 *)(iVar2 + 0x20) = 0;
  goto code_r0x0c41ee58;
}


