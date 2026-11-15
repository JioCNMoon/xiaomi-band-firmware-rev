/* emitEvent @ 0xc9ecf94 */

undefined4 emitEvent(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    iVar4 = unaff_r4 + 0x24;
  }
  else {
    iVar4 = func_0x0ca00a9c();
    if (iVar4 == 0) {
      iVar4 = unaff_r4 + 0x30;
    }
    else {
      iVar4 = func_0x0ca00a9c();
      if (iVar4 == 0) {
        iVar4 = unaff_r4 + 0x3c;
      }
      else {
        iVar4 = func_0x0ca00a9c();
        if (iVar4 == 0) {
          iVar4 = unaff_r4 + 0x48;
        }
        else {
          iVar4 = func_0x0ca00a9c();
          if (iVar4 == 0) {
            iVar4 = unaff_r4 + 0x54;
          }
          else {
            iVar4 = func_0x0ca00a9c();
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            iVar4 = unaff_r4 + 0x60;
          }
        }
      }
    }
  }
  switch(*(undefined1 *)(iVar4 + 4)) {
  case 0:
    iVar2 = func_0x0c6093fc();
    if (iVar2 == 1) {
      func_0x0c609a1c();
    }
    else {
      iVar2 = func_0x0c609504();
      if (iVar2 == 0) {
        uVar5 = func_0x0c6098e4();
        func_0x0c67e460((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      }
      else {
        func_0x0c60997c();
      }
    }
    (**(code **)(iVar4 + 8))();
    break;
  case 1:
    uVar1 = func_0x0c9ec328();
    *(char *)(unaff_r7 + 4) = (char)uVar1;
    *(char *)(unaff_r7 + 5) = (char)((ushort)uVar1 >> 8);
    (**(code **)(iVar4 + 8))();
    break;
  case 2:
    (**(code **)(iVar4 + 8))();
    break;
  case 3:
    func_0x0c609c2c();
    (**(code **)(iVar4 + 8))();
    break;
  case 4:
    pcVar3 = *(code **)(iVar4 + 8);
    iVar4 = func_0x0c60965c();
    if (iVar4 == 0) {
      iVar4 = func_0x0c6095ec();
      if (iVar4 != 0) {
        func_0x0c609a9c();
      }
    }
    else {
      func_0x0c609c2c();
    }
    (*pcVar3)();
  }
  return 0;
}

