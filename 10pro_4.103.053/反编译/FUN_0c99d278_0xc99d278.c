// FUN_0c99d278 @ 0xc99d278  (thumb)

undefined4 FUN_0c99d278(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_0c99d024();
  if (bRam2011e620 != 0) {
    piVar4 = (int *)0x2011e624;
    do {
      if (param_1 == *piVar4) {
        uRam200ec1cc = (undefined2)piVar4[1];
        FUN_0c991d50(param_1);
        FUN_0c99cd68(0,0x10,0x200ec1cc);
        FUN_0c991dbc(param_1);
        bVar1 = bRam2011e620;
        uVar6 = (uint)bRam2011e620;
        if (uVar6 != 0) {
          uVar5 = 0;
          goto LAB_0c99d2d6;
        }
        break;
      }
      piVar4 = piVar4 + 2;
    } while (piVar4 != (int *)((uint)bRam2011e620 * 8 + 0x2011e624));
  }
  goto FUN_0c991ab4;
  while (uVar5 = uVar5 + 1, uVar6 != uVar5) {
LAB_0c99d2d6:
    if (param_1 == *(int *)(uVar5 * 8 + 0x2011e624)) {
      if (((uVar5 & 0xff) + 1 & 0xff) < uVar6) {
        func_0x0cbbb490(uVar5 * 8 + 0x2011e624,(uVar5 + 1) * 8 + 0x2011e624,
                        (((uVar6 - 2) - (uVar5 & 0xff) & 0xff) + 1) * 8);
      }
      else {
        *(undefined4 *)(uVar5 * 8 + 0x2011e624) = 0;
      }
      bRam2011e620 = bVar1 - 1;
      break;
    }
  }
FUN_0c991ab4:
  if (iRam2011e540 == 0) {
    return 1;
  }
  iVar2 = FUN_0ca46318();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xf6;
  }
  return uVar3;
}


