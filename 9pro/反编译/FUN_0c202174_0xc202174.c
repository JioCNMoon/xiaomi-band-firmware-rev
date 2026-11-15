//  @ 0xc202174  (thumb)

void FUN_0c202174(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  char acStack_608 [8];
  uint uStack_600;
  int iStack_5fc;
  undefined4 uStack_5f0;
  undefined1 auStack_5ec [20];
  undefined4 uStack_5d8;
  undefined1 auStack_5d4 [20];
  undefined1 auStack_5c0 [12];
  int iStack_5b4;
  int iStack_5b0;
  int iStack_5ac;
  undefined1 auStack_594 [4];
  undefined4 uStack_590;
  int iStack_58c;
  int iStack_588;
  int iStack_584;
  int iStack_580;
  undefined4 uStack_568;
  undefined4 uStack_564;
  int iStack_560;
  int iStack_55c;
  int iStack_558;
  int iStack_554;
  uint uStack_520;
  undefined1 auStack_51c [252];
  uint uStack_420;
  int iStack_41c;
  
  func_0x0c06b0e8(6,0x2c692e9c,0x2c695608,0x2c694b40);
  pcVar4 = (char *)*param_3;
  if (*pcVar4 == '\0') {
    pcVar4 = (char *)func_0x0c0645e0(0x2c6988aa);
  }
  vibrate_custom_timer_cb(param_1,pcVar4);
  uStack_520 = 0;
  func_0x0c4349c0(auStack_51c,0,0xfc);
  func_0x0c03b094(0,&uStack_600);
  uStack_420 = uStack_600;
  iStack_41c = iStack_5fc;
  func_0x0c0712d4(&uStack_420,auStack_5c0);
  uStack_420 = param_3[3];
  iStack_41c = 0;
  func_0x0c0712d4(&uStack_420,auStack_594);
  uStack_420 = param_3[4];
  iStack_41c = 0;
  func_0x0c0712d4(&uStack_420,&uStack_568);
  func_0x0c4349c0(&uStack_420,0,0x40);
  if (*(char *)(param_3 + 5) == '\0') {
    if (((iStack_588 != iStack_5b4) || (iStack_584 != iStack_5b0)) || (iStack_580 != iStack_5ac)) {
      uStack_590 = 0;
      iStack_58c = 0;
    }
    if (((iStack_5b4 != iStack_55c) || (iStack_558 != iStack_5b0)) || (iStack_554 != iStack_5ac)) {
      uStack_564 = 0;
      iStack_560 = 0x18;
    }
    func_0x0c2ea340(acStack_608,9);
    if (acStack_608[0] == '\x01') {
      uStack_5f0 = 0;
      func_0x0c4349c0(auStack_5ec,0,0x14);
      uStack_5d8 = 0;
      func_0x0c4349c0(auStack_5d4,0,0x14);
      if (iStack_58c < 0xc) {
        if (iStack_58c == 0) {
          uVar1 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = 0xc;
        }
        else {
          uVar1 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = iStack_58c;
        }
      }
      else {
        uVar1 = func_0x0c0645e0(0x2c692eba);
        iVar3 = iStack_58c;
        if (iStack_58c != 0xc) {
          iVar3 = iStack_58c + -0xc;
        }
      }
      func_0x0c068350(&uStack_5f0,0x18,uVar1,iVar3,uStack_590);
      if (iStack_560 < 0xc) {
        if (iStack_560 == 0) {
          uVar1 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = 0xc;
        }
        else {
          uVar1 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = iStack_560;
        }
      }
      else {
        uVar1 = func_0x0c0645e0(0x2c692eba);
        iVar3 = iStack_560;
        if (iStack_560 != 0xc) {
          iVar3 = iStack_560 + -0xc;
        }
      }
      func_0x0c068350(&uStack_5d8,0x18,uVar1,iVar3,uStack_564);
      func_0x0c068300(&uStack_420,0x2c6956c7,&uStack_5f0,&uStack_5d8);
    }
    else {
      func_0x0c068300(&uStack_420,0x2c6956f1,iStack_58c,uStack_590,iStack_560,uStack_564);
    }
    if ((((iStack_588 == iStack_5b4) && (iStack_584 == iStack_5b0)) && (iStack_580 == iStack_5ac))
       || ((((int)(uint)((uint)param_3[3] < uStack_600) <= -iStack_5fc ||
            (((iStack_5b4 == iStack_55c && (iStack_558 == iStack_5b0)) && (iStack_554 == iStack_5ac)
             ))) || ((int)(uint)(uStack_600 < (uint)param_3[4]) <= iStack_5fc)))) {
      func_0x0c0669b4(&uStack_520,&uStack_420);
      goto LAB_0c20221c;
    }
  }
  uVar1 = func_0x0c0645e0(0x2c691a94);
  func_0x0c068350(&uStack_520,0x100,uVar1);
LAB_0c20221c:
  uStack_568 = 0;
  func_0x0c4349c0(&uStack_564,0,0x42);
  if (*(char *)param_3[2] != '\0') {
    uVar2 = func_0x0c434888();
    if (uVar2 < 0x3c) {
      func_0x0c068300(&uStack_568,0x2c64bb12,param_3[2]);
    }
    else {
      func_0x0c4349f0(&uStack_568,param_3[2],0x3c);
    }
  }
  iVar3 = func_0x0c434888(&uStack_568);
  if (iVar3 == 0) {
    puVar5 = &uStack_520;
  }
  else {
    func_0x0c068350(&uStack_420,0x400,0x2c692edc,&uStack_520,&uStack_568);
    puVar5 = &uStack_420;
  }
  vibrate_custom_timer_cb(param_2,puVar5);
  return;
}


