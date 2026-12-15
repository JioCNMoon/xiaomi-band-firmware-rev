// FUN_0c9a9bd4 @ 0xc9a9bd4  (thumb)

void FUN_0c9a9bd4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  
  if (param_1 == 0) {
    if (bRam2011f35b == 0) {
      return;
    }
LAB_0c9a9bfc:
    param_1 = FUN_0c99ce64(0x2011f2d0);
    if (param_1 == 0) goto LAB_0c9a9c84;
  }
  else {
    uVar3 = uRam2011f2d8;
    if ((uRam2011f2d8 != 0) || (uVar3 = (ushort)bRam2011f35b, uVar3 == 0)) {
      FUN_0c99cdc8(0x2011f2d0,param_1,param_3,uVar3,param_4);
      if (bRam2011f35b == 0) {
        return;
      }
      goto LAB_0c9a9bfc;
    }
  }
  iVar2 = *(ushort *)(param_1 + 4) + 8;
  uRam2011f2c0 = *(ushort *)(param_1 + iVar2);
  iVar2 = param_1 + iVar2;
  cRam2011f2c8 = *(char *)(iVar2 + 2);
  if (iRam2011f2c4 != 0) {
    FUN_0c99cc54();
    iRam2011f2c4 = 0;
  }
  if (cRam2011f2c8 != '\0') {
    iRam2011f2c4 = FUN_0c99c990(cRam2011f2c8);
    func_0x0cbbb388(iRam2011f2c4,iVar2 + 3,cRam2011f2c8);
  }
  if (*(short *)(param_1 + 6) == 1) {
    uRam2011f2cc = *(undefined4 *)(param_1 + 8);
  }
  else if (*(short *)(param_1 + 6) == 2) {
    uRam2011f2cc = *(undefined4 *)(param_1 + 8);
    uRam2011f3a4 = uRam2011f2c0 & 0x3f0f;
    uRam2011f248 = 1;
  }
  bRam2011f35b = bRam2011f35b - 1;
  (**(code **)(iRam2011f360 + 0x18))
            (*(undefined2 *)(param_1 + 2),*(ushort *)(param_1 + 4) + 8 + param_1);
  FUN_0c99cc54(param_1);
  FUN_0c9ab0dc(0x2011f320,0,uRam2011f358);
LAB_0c9a9c84:
  uVar3 = uRam2011f18c;
  if ((bRam2011f35b == 1) && ((int)((uint)uRam2011f18c << 0x1b) < 0)) {
    bVar1 = (byte)uRam2011f18c;
    if ((uRam2011f18c & 0x40) == 0) {
      uVar3 = uRam2011f18c & 0xffef;
      if ((int)((uint)uRam2011f18c << 0x18) < 0) {
        uRam2011f18c = uRam2011f18c & 0xff6f | 0x20;
        bRam2011f35b = bVar1 & 0x40;
        return;
      }
    }
    else {
      uRam2011f18c = uRam2011f18c & 0xffef;
      iVar2 = (**(code **)(iRam2011f360 + 0x20))();
      if (iVar2 == 0) {
        uRam2011f18c = uRam2011f18c & 0xffbf;
        FUN_0c9a81fc(*puRam2011f264,puRam2011f264 + 1);
        if (puRam2011f268 != (undefined1 *)0x0) {
          FUN_0c99cc54();
        }
        puRam2011f268 = puRam2011f264;
        puRam2011f264 = (undefined1 *)0x0;
        return;
      }
      bRam2011f35b = 0;
      uVar3 = uRam2011f18c | 0x20;
    }
  }
  uRam2011f18c = uVar3;
  return;
}


