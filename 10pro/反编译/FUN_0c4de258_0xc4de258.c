// FUN_0c4de258 @ 0xc4de258  (thumb)

void FUN_0c4de258(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c79e0(param_1);
  uVar3 = func_0x0c4c8310(param_1);
  uVar5 = *(undefined4 *)(iVar2 + 0x18);
  iVar4 = func_0x0c4c8da8(param_1);
  if (iVar4 != 0) {
    iVar4 = func_0x0c4c7a90();
    switch(uVar1) {
    case 1:
      if (cRam20114bb8 == '\0') {
        cRam20114bb8 = '\x02';
        FUN_0c130d20(6,0x2cbb9d6c,0x2cb7aa24,0x2cd2a31c);
      }
      else if (cRam20114bb8 == '\x03') {
        cRam20114bb8 = '\x04';
      }
      break;
    case 2:
      iRam20114b60 = *(int *)(iVar4 + 0x3c);
      iVar4 = iRam20114b60;
      if (0x142 < iRam20114b60) {
        iVar4 = 0x143;
      }
      if (iVar4 < 0x2b) {
        iVar4 = 0x2b;
      }
      if (cRam20114bb8 == '\x02') {
        func_0x0c4c7c48(iVar2,iVar4);
        if (iRam20114b60 < 0x2c) {
          FUN_0c130d20(6,0x2cbb9d88,0x2cb7aa24,0x2cd2a31c);
          func_0x0c4c7fa0(iVar2,0x2cbb8820);
          func_0x0c4c7fa0(uVar3,0x2cbb884c);
          func_0x0c4c7c48(uVar3,0x143);
          func_0x0c4c7fa0(uVar5,0x2cbb887c);
          cRam20114bb8 = '\x03';
        }
      }
      else if ((cRam20114bb8 == '\x04') && (func_0x0c4c7c48(iVar2,iVar4), 0x142 < iRam20114b60)) {
        FUN_0c130d20(6,0x2cbb9da4,0x2cb7aa24,0x2cd2a31c);
        cRam20114bb8 = '\x06';
        FUN_0c9d6ddc(0x2cb984c0);
        if (iRam20114bb0 != 0) {
          func_0x0c4c8de8();
          iRam20114bb0 = 0;
        }
        FUN_0c4de1b8();
      }
      break;
    default:
      goto LAB_0c4de2b6;
    case 7:
      FUN_0c130d20(6,0x2cbb9d48,0x2cb7aa24,0x2cd2a31c);
      break;
    case 8:
      if ((cRam20114bb8 == '\x04') || (cRam20114bb8 == '\x02')) {
        FUN_0c4d7ea0(uVar3,iVar2);
      }
    }
    if (iRam20114bb4 != 0) {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam20114bb4);
    }
  }
LAB_0c4de2b6:
  return;
}


