// FUN_0c4abce0 @ 0xc4abce0  (thumb)

void FUN_0c4abce0(uint param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  ushort uStack_2c;
  short asStack_2a [3];
  
  param_1 = param_1 & uRam200e9ff6;
  if ((param_1 & 0x7f) != 0) {
    uVar5 = 0;
    pcVar6 = (char *)0x200e9ff8;
    do {
      uVar4 = 1 << (uVar5 & 0xff);
      if ((param_1 & 0x1fff & uVar4) != 0) {
        func_0x0c434750(uVar5 + 0x56 & 0xffff | 0x3000,asStack_2a);
        if (((cRam200e9ff4 != '\0') && (*pcVar6 == '\0')) && (asStack_2a[0] == 0)) {
          *(undefined1 *)(uVar5 + 0x200e9ff8) = 1;
          return;
        }
        *pcVar6 = '\0';
        uVar1 = FUN_0c4abbc4();
        pcVar2 = *(code **)(uVar5 * 4 + 0x200e9fd4);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(asStack_2a[0],uVar1);
        }
        if (*(int *)(uVar5 * 4 + 0x200e9fb0) + 1U < 2) {
          uVar1 = func_0x0c4349d0();
          if (uVar5 == 1) {
            FUN_0c4abb4c(0);
          }
          else {
            func_0x0c434890(uVar5 & 0xff,0);
          }
          uVar3 = ~(ushort)uVar4;
          func_0x0c434750(0x301f,&uStack_2c);
          uStack_2c = uStack_2c & uVar3;
          func_0x0c434ca0(0x301f);
          uRam200e9ff6 = uStack_2c;
          func_0x0c434750(0x3020,&uStack_2c);
          uStack_2c = uVar3 & uStack_2c;
          func_0x0c434ca0(0x3020);
          FUN_0c4abae4(uVar5 & 0xff,0);
          func_0x0c4347c8(uVar1);
        }
      }
      uVar5 = uVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar5 != 7);
  }
  uVar1 = func_0x0c4349d0();
  uVar3 = uRam200e9fd0 & 0x7f;
  if ((uRam200e9fd0 & 0x7f) == 0) {
    func_0x0c434750(0x304f,&uStack_2c);
    uStack_2c = uStack_2c & 0xffdf;
    func_0x0c434ca0(0x304f);
    func_0x0c4347f0(uVar3);
  }
  func_0x0c4347c8(uVar1);
  if (((param_1 & 0x1e80) != 0) && (pcRam200e9ff0 != (code *)0x0)) {
    uVar5 = ((param_1 << 0x16) >> 0x1f) << 1;
    if ((int)(param_1 << 0x15) < 0) {
      uVar5 = uVar5 | 4;
    }
    if ((int)(param_1 << 0x14) < 0) {
      uVar5 = uVar5 | 8;
    }
    if ((int)(param_1 << 0x13) < 0) {
      uVar5 = uVar5 | 0x10;
    }
    if ((int)(param_1 << 0x18) < 0) {
      uVar1 = func_0x0c4349d0();
      func_0x0c434750(0x301f,&uStack_2c);
      uStack_2c = uStack_2c & 0xff7f;
      func_0x0c434ca0(0x301f);
      uRam200e9ff6 = uStack_2c;
      func_0x0c434750(0x3020,&uStack_2c);
      uStack_2c = uStack_2c & 0xff7f;
      func_0x0c434ca0(0x3020);
      FUN_0c4abae4(7,0);
      func_0x0c4347c8(uVar1);
      uVar5 = uVar5 | 1;
      func_0x0c434750(0x305d,asStack_2a);
    }
    else {
      asStack_2a[0] = -1;
    }
    pcVar2 = pcRam200e9ff0;
    uVar1 = FUN_0c4abbc4(asStack_2a[0]);
    (*pcVar2)(uVar5,uVar1);
  }
  return;
}


