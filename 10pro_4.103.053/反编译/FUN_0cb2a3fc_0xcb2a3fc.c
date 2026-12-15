// FUN_0cb2a3fc @ 0xcb2a3fc  (thumb)

undefined4 FUN_0cb2a3fc(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = FUN_0cb2a3a0();
  uVar2 = uRam2cd173ba;
  uVar1 = uRam2cce1c8e;
  if (uVar3 < 3) {
    *param_1 = uRam2cd173b8;
    *(undefined1 *)(param_1 + 1) = uVar2;
    uVar4 = 0;
  }
  else if ((uVar3 - 3 & 0xff) < 3) {
    *param_1 = uRam2cce1c8c;
    *(undefined1 *)(param_1 + 1) = uVar1;
    uVar4 = 0;
  }
  else {
    uVar4 = 0x13;
  }
  return uVar4;
}


