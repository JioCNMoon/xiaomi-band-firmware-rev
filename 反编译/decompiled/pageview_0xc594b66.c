/* pageview @ 0xc594b66 */

void pageview(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 uVar6;
  undefined1 unaff_r11;
  
  if (param_2 == 0) {
    uVar6 = *(undefined4 *)(unaff_r4 + 5);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
    func_0x0c4c89d4();
    *(undefined2 *)(unaff_r7 + 0xc0) = 0x103;
    *(undefined1 *)(unaff_r7 + 0xb8) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 200) = uVar6;
    *(undefined4 *)(unaff_r7 + 0xcc) = uVar5;
    func_0x0c403eb4();
    uVar5 = uRam0c594bac;
    uVar6 = uRam0c594ba8;
    uVar4 = uRam0c594ba4;
  }
  else {
    uVar6 = *(undefined4 *)(unaff_r4 + 5);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
    *unaff_r9 = *(undefined4 *)(unaff_r4 + 0x19);
    func_0x0c4c89d4();
    *(undefined1 *)(unaff_r7 + 0xc0) = 3;
    *(undefined1 *)(unaff_r7 + 0xb8) = 0xb;
    *(undefined4 *)(unaff_r7 + 200) = uVar6;
    *(undefined4 *)(unaff_r7 + 0xcc) = uVar5;
    func_0x0c403eb4();
    uVar5 = uRam0c594b10;
    uVar6 = uRam0c594b00;
    uVar4 = uRam0c594afc;
  }
  func_0x0c130d74(6,uVar5,uVar6,uVar4);
  if (*(char *)(unaff_r4 + 0x21) == '\0') {
    uVar5 = *(undefined4 *)(unaff_r4 + 0x1d);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x22);
    func_0x0c4c89d4();
    *(undefined2 *)(unaff_r7 + 0xc0) = 0x104;
    *(undefined1 *)(unaff_r7 + 0xb8) = 0xb;
    *(undefined4 *)(unaff_r7 + 0xcc) = uVar5;
    *(undefined4 *)(unaff_r7 + 200) = uVar6;
    func_0x0c403eb4();
    func_0x0c130d74(6,uRam0c594b0c,uRam0c594b00,uRam0c594afc);
    uVar5 = uRam0c594af8;
    *(undefined1 *)(unaff_r4 + 0x26) = 0;
    func_0x0c5686f8(uVar5,0x28);
    func_0x0c4c89d4(unaff_r7 + 8,0,0xb0);
    *(undefined1 *)(unaff_r7 + 0xb8) = 5;
    *(undefined1 *)(unaff_r7 + 0xc0) = 0x19;
    func_0x0c4c8e04(unaff_r7 + 200,unaff_r7 + 8,0xb0);
    func_0x0c403eb4();
  }
  else {
    uVar5 = *(undefined4 *)(unaff_r4 + 0x22);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x1d);
    *unaff_r8 = uVar5;
    func_0x0c4c89d4();
    *(undefined4 *)(unaff_r7 + 200) = uVar5;
    *(undefined1 *)(unaff_r7 + 0xc0) = 4;
    *(undefined1 *)(unaff_r7 + 0xb8) = 0xb;
    *(undefined4 *)(unaff_r7 + 0xcc) = uVar6;
    func_0x0c403eb4();
    func_0x0c130d74(6,uRam0c594b14,uRam0c594b00,uRam0c594afc);
    func_0x0c4c89d4();
    func_0x0c5686dc();
    uVar5 = uRam0c594af8;
    if (*(char *)(unaff_r7 + 0xde) != '\0') {
      *(undefined1 *)(unaff_r4 + 0x26) = 1;
      func_0x0c5686f8(uVar5,0x28);
      iVar1 = func_0x0c31aee8(uRam0c594b18,0);
      iVar2 = func_0x0c31aee8(uRam0c594b1c,0);
      iVar3 = func_0x0c31aee8(uRam0c594b20,0);
      if (((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) {
        func_0x0c4c89d4(unaff_r7 + 8,0,0xb0);
        *(undefined1 *)(unaff_r7 + 0xb8) = 5;
        *(undefined1 *)(unaff_r7 + 0x51) = 1;
        *(undefined1 *)(unaff_r7 + 0xc0) = 0x19;
        func_0x0c4c8e04(unaff_r7 + 200,unaff_r7 + 8,0xb0);
        func_0x0c403eb4();
      }
    }
  }
  return;
}

