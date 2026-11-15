//  @ 0xc2eb1b0  (thumb)

void FUN_0c2eb1b0(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined4 uStack_1c;
  
  if (*param_1 != '\x01') {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x18);
  uVar6 = iVar5 + 0xd;
  uVar7 = *(undefined1 *)(iVar5 + 7);
  uVar2 = FUN_0c2eaefc(uVar6);
  func_0x0c06b0e8(6,0x2c6eab68,0x2c624167,0x2c6ec367,uVar7,uVar2,*(undefined1 *)(iVar5 + 0xb),
                  *(undefined1 *)(iVar5 + 9));
  switch(*(undefined1 *)(iVar5 + 7)) {
  case 0:
    uRam200cc368 = 0;
    uRam200cc410 = 0;
    if (cRam200cc411 != '\0') {
      cRam200cc411 = 0;
      func_0x0c46e964(0x2c6eabc3);
      return;
    }
    if (piRam200cc360 == (int *)0x0) {
      uRam200cc368 = 0;
      uRam200cc410 = 0;
      return;
    }
    pcVar4 = (code *)piRam200cc360[3];
    break;
  case 1:
    if (piRam200cc360 == (int *)0x0) {
      return;
    }
    pcVar4 = (code *)piRam200cc360[2];
    break;
  case 2:
    if (piRam200cc360 == (int *)0x0) {
      return;
    }
    pcVar4 = (code *)piRam200cc360[5];
    goto code_r0x0c2eb250;
  case 3:
    if (piRam200cc360 == (int *)0x0) {
      return;
    }
    pcVar4 = (code *)piRam200cc360[6];
code_r0x0c2eb250:
    if (pcVar4 == (code *)0x0) {
      return;
    }
    (*pcVar4)(uVar6);
    return;
  case 4:
    if (*(char *)(iVar5 + 0xb) == '\x04') {
      if (*(char *)(iVar5 + 0x86) == '\x01') {
        uVar7 = 3;
      }
      else {
        uVar7 = 1;
        if (*(char *)(iVar5 + 0x86) == '\x02') {
          uVar7 = 2;
        }
      }
      FUN_0c2eb050(0xe,uVar7,uStack_1c);
      if ((puRam200cc364 != (undefined4 *)0x0) && ((code *)*puRam200cc364 != (code *)0x0)) {
        (*(code *)*puRam200cc364)();
      }
    }
    else if (*(char *)(iVar5 + 0xb) == '\0') {
      FUN_0c2eb050(0xf,1,uStack_1c);
    }
    if (*(char *)(iVar5 + 0xb) != '\x01') {
      return;
    }
    iVar5 = func_0x0c06674e(0x200cc36a,uVar6,6);
    if (iVar5 == 0) {
      if ((cRam200cc369 == '\x01') && (cRam200cc3b0 == '\0')) {
        func_0x0c099a74(0x200cc3b8,&UNK_0c36afa1,0x4b0,0,0,0);
        return;
      }
      func_0x0c4349c0(0x200cc36a,0,6);
      func_0x0c4349c0(0x200cc370,0,0x40);
      FUN_0c2eb050(3,1,uStack_1c);
      cRam200cc369 = '\0';
    }
    if (piRam200cc360 == (int *)0x0) {
      return;
    }
    pcVar4 = (code *)*piRam200cc360;
    if (pcVar4 == (code *)0x0) {
      return;
    }
    uVar7 = 0;
code_r0x0c2eb326:
    (*pcVar4)(uVar6,uVar7);
    return;
  case 5:
    cVar1 = *(char *)(iVar5 + 0xb);
    if (cVar1 != '\x04') {
      if (cVar1 != '\x01') {
        return;
      }
      cRam200cc369 = cVar1;
      func_0x0c4349f0(0x200cc36a,uVar6,6);
      func_0x0c068350(0x200cc370,0x40,0x2c64bb12,iVar5 + 0x14);
      if (piRam200cc360 == (int *)0x0) {
        return;
      }
      pcVar4 = (code *)*piRam200cc360;
      if (pcVar4 == (code *)0x0) {
        return;
      }
      uVar7 = 1;
      goto code_r0x0c2eb326;
    }
    FUN_0c2eb050(0xe,4,uStack_1c);
    if (puRam200cc364 == (undefined4 *)0x0) {
      return;
    }
    pcVar4 = (code *)*puRam200cc364;
    break;
  case 6:
    if (*(char *)(iVar5 + 0xb) == '\x04') {
      FUN_0c2eb050(0xe,5,uStack_1c);
      if ((puRam200cc364 != (undefined4 *)0x0) && ((code *)*puRam200cc364 != (code *)0x0)) {
        (*(code *)*puRam200cc364)();
      }
    }
    else if (*(char *)(iVar5 + 0xb) == '\0') {
      FUN_0c2eb050(0xf,2,uStack_1c);
    }
    if (*(char *)(iVar5 + 0xb) != '\x01') {
      return;
    }
    cRam200cc3b0 = '\0';
    cRam200cc369 = '\x02';
    func_0x0c4349f0(0x200cc36a,uVar6,6);
    func_0x0c068350(0x200cc370,0x40,0x2c64bb12,iVar5 + 0x14);
    if ((piRam200cc360 != (int *)0x0) && ((code *)*piRam200cc360 != (code *)0x0)) {
      (*(code *)*piRam200cc360)(uVar6,2);
    }
    uVar2 = 3;
    uVar7 = 2;
    goto code_r0x0c2eb404;
  default:
    goto LAB_0c2eb222;
  case 8:
    if (*(char *)(iVar5 + 9) != '\x01') {
      return;
    }
    if (piRam200cc360 == (int *)0x0) {
      return;
    }
    pcVar4 = (code *)piRam200cc360[4];
    if (pcVar4 == (code *)0x0) {
      return;
    }
    iVar3 = iVar5 + 0x14;
    goto code_r0x0c2eb442;
  case 9:
    if (piRam200cc360 == (int *)0x0) {
      return;
    }
    pcVar4 = (code *)piRam200cc360[1];
    if (pcVar4 == (code *)0x0) {
      return;
    }
    iVar3 = *(int *)(iVar5 + 100);
    uVar6 = (uint)*(ushort *)(iVar5 + 0x60);
code_r0x0c2eb442:
    (*pcVar4)(uVar6,iVar3);
    return;
  case 10:
    uStack_1c = 0;
    uVar2 = 0xd;
    uVar7 = *(char *)(iVar5 + 0x6f) == '\x01';
code_r0x0c2eb404:
    FUN_0c2eb050(uVar2,uVar7,uStack_1c);
    goto LAB_0c2eb222;
  }
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
LAB_0c2eb222:
  return;
}


