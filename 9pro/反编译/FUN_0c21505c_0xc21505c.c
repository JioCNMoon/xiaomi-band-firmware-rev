//  @ 0xc21505c  (thumb)

void FUN_0c21505c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined1 *unaff_r11;
  
  if (*(int *)(param_1 + 0x1c) << 0xd < 0) {
    func_0x0c1bbaba(param_1,0x40000);
  }
  func_0x0c1bba44(*unaff_r5,0x10);
  func_0x0c1bba44(unaff_r5[3],0x10);
  func_0x0c1bbaba(unaff_r5[6],1);
  func_0x0c44f18c(unaff_r5[3],uRam200bf288);
  func_0x0c44f18c(*unaff_r5,uRam200bf288);
  func_0x0c1bba44(*unaff_r5,0x10);
  func_0x0c1bc880(unaff_r5[3]);
  func_0x0c1bc880(*unaff_r5);
  *unaff_r11 = 0;
  uRam200cabc8 = 0;
  if (cRam200cab62 != '\0') {
    uRam200cabc8 = 0;
    return;
  }
  if (*(int *)(unaff_r7 + 0xc) != 4) {
    if (*(int *)(unaff_r7 + 0xc) != 5) {
      uRam200cabc8 = 0;
      return;
    }
    switch(*(undefined1 *)(unaff_r4 + 0xc)) {
    case 0:
      uVar5 = 0xc;
      break;
    case 1:
      iVar2 = (**(code **)(iRam200a1de8 + 8))(0x28);
      if (iVar2 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar5 = 3;
code_r0x0c21525a:
        *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
        func_0x0c3ca7b4(unaff_r7 + 0x14);
        goto code_r0x0c215264;
      }
      uVar6 = 0x28;
      uVar5 = 0;
      goto code_r0x0c215242;
    case 2:
      uVar5 = 10;
      break;
    case 3:
      iVar2 = (**(code **)(iRam200a1de8 + 8))(0x1a);
      if (iVar2 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar5 = 1;
        goto code_r0x0c21525a;
      }
      uVar6 = 0x1a;
      uVar5 = 0;
      goto code_r0x0c215242;
    case 4:
      iVar2 = (**(code **)(iRam200a1de8 + 8))(0x27);
      if (iVar2 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar5 = 2;
        goto code_r0x0c21525a;
      }
      uVar6 = 0x27;
      uVar5 = 0;
      goto code_r0x0c215242;
    case 5:
      uVar5 = 0;
      break;
    case 6:
      uVar5 = 0x1f;
      break;
    case 7:
      uVar5 = 0xb;
      break;
    default:
      uRam200cabc8 = 0;
      return;
    }
    uVar6 = 0x16;
code_r0x0c215242:
    func_0x0c20f4b0(uVar6,uVar5);
code_r0x0c215264:
    func_0x0c219344();
    return;
  }
  cVar1 = *(char *)(unaff_r4 + 0xc);
  iVar2 = func_0x0c2180b8(cVar1);
  switch(cVar1) {
  case '\0':
    if (*(char *)(iVar2 + 0x10) != '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      func_0x0c217d6c(0,0,1,2);
      iVar3 = func_0x0c2180f4(0,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18));
      if (iVar3 == 0) {
        return;
      }
      uVar5 = *(undefined4 *)(iVar2 + 0x24);
      goto code_r0x0c2150e4;
    }
    func_0x0c217d6c(0,0,1);
    uVar5 = 0x2c;
    goto code_r0x0c2151cc;
  case '\x01':
    iVar2 = (**(code **)(iRam200a1de8 + 8))(0x28);
    if (iVar2 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar5 = 3;
code_r0x0c215148:
      *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
      func_0x0c3ca7b4(unaff_r7 + 0x14);
      return;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,8,1);
    uVar6 = 0x28;
    uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x02':
  case '\a':
    cVar4 = *(char *)(iVar2 + 0x10);
    if (cVar1 == '\x02') {
      if (cVar4 == '\0') {
        uVar5 = 3;
        uVar6 = 2;
      }
      else {
        uVar5 = 3;
code_r0x0c2150ee:
        uVar6 = 1;
        cVar4 = '\0';
      }
    }
    else {
      if (cVar4 != '\0') {
        uVar5 = 5;
        goto code_r0x0c2150ee;
      }
      uVar6 = 2;
      uVar5 = 5;
    }
    func_0x0c217d6c(cVar4,cVar4,uVar5,uVar6);
    if (*(char *)(iVar2 + 0x10) == '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 1;
      uVar5 = *(undefined4 *)(iVar2 + 0x20);
    }
    else {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      uVar5 = *(undefined4 *)(iVar2 + 0x24);
    }
    iVar2 = func_0x0c2180f4(cVar1,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18))
    ;
    if (iVar2 == 0) {
      return;
    }
code_r0x0c2150e4:
    FUN_0c2131ac(uVar5);
    return;
  case '\x03':
    iVar2 = (**(code **)(iRam200a1de8 + 8))(0x1a);
    if (iVar2 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar5 = 1;
      goto code_r0x0c215148;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,9,1);
    uVar6 = 0x1a;
    uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x04':
    iVar2 = (**(code **)(iRam200a1de8 + 8))(0x27);
    if (iVar2 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar5 = 2;
      goto code_r0x0c215148;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,10,1);
    uVar6 = 0x27;
    uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x05':
    func_0x0c217d6c(0,0,0xb,1);
    uVar5 = 0;
    goto code_r0x0c2151cc;
  case '\x06':
    func_0x0c217d6c(0,0,6,1);
    uVar5 = 0x20;
code_r0x0c2151cc:
    uVar6 = 0x16;
    break;
  default:
    goto LAB_0c21512a;
  }
  func_0x0c20f4b0(uVar6,uVar5);
LAB_0c21512a:
  return;
}


