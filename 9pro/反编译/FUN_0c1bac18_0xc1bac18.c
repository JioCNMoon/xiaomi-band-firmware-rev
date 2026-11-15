//  @ 0xc1bac18  (thumb)

void FUN_0c1bac18(undefined4 param_1,int param_2,undefined4 *param_3,undefined1 param_4)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar4 = FUN_0c1ba7a0();
  *(char *)((int)param_3 + 10) = (char)uVar4;
  if (2 < uVar4) {
    if (param_2 != 0) {
      uVar4 = FUN_0c1ba6c8(param_1,param_2);
      if (uVar4 < 3) {
        *(undefined1 *)((int)param_3 + 10) = 0;
        return;
      }
      if (uVar4 < 0xfd) {
        param_4 = (undefined1)
                  ((uint)((int)(short)(ushort)*(byte *)((int)param_3 + 10) * (int)(short)uVar4) >> 8
                  );
      }
      if (uVar4 < 0xfd) {
        *(undefined1 *)((int)param_3 + 10) = param_4;
      }
    }
    iVar5 = FUN_0c1ba780(param_1,param_2);
    *(short *)(param_3 + 1) = (short)iVar5;
    if (iVar5 != 0) {
      uVar6 = func_0x0c1c427c(param_1,param_2,0x4d);
      uVar6 = func_0x0c1c43ce(param_1,param_2,uVar6);
      *param_3 = uVar6;
      sVar2 = func_0x0c1c427c(param_1,param_2,0x4a);
      *(short *)((int)param_3 + 6) = sVar2;
      if (sVar2 != 0) {
        uVar3 = func_0x0c1c427c(param_1,param_2,0x4b);
        *(undefined2 *)(param_3 + 2) = uVar3;
      }
      uVar4 = FUN_0c1ba78e(param_1,param_2);
      *(byte *)((int)param_3 + 0xb) =
           *(byte *)((int)param_3 + 0xb) & 0xf3 | (byte)((uVar4 & 1) << 2) |
           (byte)((uVar4 & 1) << 3);
      if (param_2 != 0) {
        bVar1 = FUN_0c1ba82c(param_1,param_2);
        *(byte *)((int)param_3 + 0xb) = *(byte *)((int)param_3 + 0xb) & 0xfc | bVar1 & 3;
      }
    }
  }
  return;
}


