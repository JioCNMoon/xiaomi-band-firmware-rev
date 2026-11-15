// watch_heart @ 0xc1bacb8  (thumb)

void watch_heart(undefined4 param_1,int param_2,undefined4 *param_3,undefined1 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = watch_temp();
  *(short *)(param_3 + 1) = (short)iVar2;
  if (iVar2 != 0) {
    bVar1 = func_0x0c1c427c(param_1,param_2,0x53);
    *(byte *)(param_3 + 4) = bVar1;
    if (2 < bVar1) {
      if (param_2 != 0) {
        uVar3 = FUN_0c1ba6c8(param_1,param_2);
        if (uVar3 < 3) {
          *(undefined1 *)(param_3 + 4) = 0;
          return;
        }
        if (uVar3 < 0xfd) {
          param_4 = (undefined1)
                    ((uint)((int)(short)(ushort)*(byte *)(param_3 + 4) * (int)(short)uVar3) >> 8);
        }
        if (uVar3 < 0xfd) {
          *(undefined1 *)(param_3 + 4) = param_4;
        }
      }
      uVar4 = func_0x0c1c427c(param_1,param_2,0x52);
      uVar4 = func_0x0c1c43ce(param_1,param_2,uVar4);
      *param_3 = uVar4;
      uVar4 = func_0x0c1c427c(param_1,param_2,0x54);
      param_3[3] = uVar4;
      uVar3 = FUN_0c1ba7bc(param_1,param_2);
      *(byte *)((int)param_3 + 0x11) =
           *(byte *)((int)param_3 + 0x11) & 0xfb | (byte)((uVar3 & 1) << 2);
      if (param_2 != 0) {
        bVar1 = FUN_0c1ba82c(param_1,param_2);
        *(byte *)((int)param_3 + 0x11) = *(byte *)((int)param_3 + 0x11) & 0xfc | bVar1 & 3;
      }
    }
  }
  return;
}


