// FUN_0c4b4834 @ 0xc4b4834  (thumb)

void FUN_0c4b4834(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  code *pcVar3;
  int iVar4;
  
  uVar1 = (undefined1)param_1;
  iVar4 = param_1;
  if ((iRam201136dc == 0) || (iRam201136d8 == 0)) {
    if (param_1 != 3) {
      FUN_0c130d20(3,0x2cbaf770,0x2cb3b960,0x2cd26334,iRam201136dc,iRam201136d8);
      return;
    }
    FUN_0c130d20(4,0x2cbaf7ac,0x2cb3b960,0x2cd26334,3);
    uVar2 = uRam200d4648;
joined_r0x0c4b48ac:
    uRam200d4648 = uVar2;
    cRam201137b8 = cRam201137b9;
    if (cRam201137b9 == '\x06') {
LAB_0c4b48ae:
      cRam201137b8 = cRam201137b9;
      FUN_0c130d20(4,0x2cbaf7d0,0x2cb3b960,0x2cd26334,iVar4);
      FUN_0c4b44ec();
    }
  }
  else {
    FUN_0c130d20(4,0x2cbaf7ac,0x2cb3b960,0x2cd26334,param_1);
    uVar2 = uVar1;
    if ((param_1 == 1) || (param_1 == 4)) goto joined_r0x0c4b48ac;
    cRam201137b8 = cRam201137b9;
    if (cRam201137b9 == '\x06') {
      if (param_1 == 6) goto LAB_0c4b4876;
      goto LAB_0c4b48ae;
    }
  }
  if (cRam201137b8 == '\a') {
    FUN_0c981584(0x2a,1);
  }
LAB_0c4b4876:
  pcVar3 = *(code **)(param_1 * 8 + 0x2cd2634c);
  cRam201137b9 = uVar1;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(param_2);
  }
  return;
}


