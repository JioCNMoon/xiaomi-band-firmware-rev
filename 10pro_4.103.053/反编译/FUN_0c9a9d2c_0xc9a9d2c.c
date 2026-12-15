// FUN_0c9a9d2c @ 0xc9a9d2c  (thumb)

void FUN_0c9a9d2c(undefined2 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  if (cRam2011f3a9 == '\x01') {
    FUN_0c9ab0fc(0x2011f2e8);
    cRam2011f3a9 = '\0';
  }
  *param_1 = 0x4000;
  param_1[3] = 0;
  if (param_1 == (undefined2 *)0x0) {
    if (bRam2011f35b == 0) {
      return;
    }
LAB_0c9a9bfc:
    param_1 = (undefined2 *)FUN_0c99ce64(0x2011f2d0);
    if (param_1 == (undefined2 *)0x0) goto LAB_0c9a9c84;
  }
  else {
    uVar4 = uRam2011f2d8;
    if ((uRam2011f2d8 != 0) || (uVar4 = (ushort)bRam2011f35b, uVar4 == 0)) {
      FUN_0c99cdc8(0x2011f2d0,param_1,0x4000,uVar4,0,unaff_r4,unaff_r5);
      if (bRam2011f35b == 0) {
        return;
      }
      goto LAB_0c9a9bfc;
    }
  }
  uVar3 = (uint)(ushort)param_1[2];
  uRam2011f2c0 = *(ushort *)((int)param_1 + uVar3 + 8);
  cRam2011f2c8 = *(char *)((int)param_1 + uVar3 + 10);
  if (iRam2011f2c4 != 0) {
    FUN_0c99cc54();
    iRam2011f2c4 = 0;
  }
  if (cRam2011f2c8 != '\0') {
    iRam2011f2c4 = FUN_0c99c990(cRam2011f2c8);
    func_0x0cbbb388(iRam2011f2c4,(int)param_1 + uVar3 + 0xb,cRam2011f2c8);
  }
  if (param_1[3] == 1) {
    uRam2011f2cc = *(undefined4 *)(param_1 + 4);
  }
  else if (param_1[3] == 2) {
    uRam2011f2cc = *(undefined4 *)(param_1 + 4);
    uRam2011f3a4 = uRam2011f2c0 & 0x3f0f;
    uRam2011f248 = 1;
  }
  bRam2011f35b = bRam2011f35b - 1;
  (**(code **)(iRam2011f360 + 0x18))(param_1[1],(ushort)param_1[2] + 8 + (int)param_1);
  FUN_0c99cc54(param_1);
  FUN_0c9ab0dc(0x2011f320,0,uRam2011f358);
LAB_0c9a9c84:
  uVar4 = uRam2011f18c;
  if ((bRam2011f35b == 1) && ((int)((uint)uRam2011f18c << 0x1b) < 0)) {
    bVar1 = (byte)uRam2011f18c;
    if ((uRam2011f18c & 0x40) == 0) {
      uVar4 = uRam2011f18c & 0xffef;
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
      uVar4 = uRam2011f18c | 0x20;
    }
  }
  uRam2011f18c = uVar4;
  return;
}


