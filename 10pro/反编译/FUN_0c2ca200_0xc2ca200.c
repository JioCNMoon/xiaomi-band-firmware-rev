// FUN_0c2ca200 @ 0xc2ca200  (thumb)

void FUN_0c2ca200(int param_1,int *param_2,int param_3,int param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  byte bVar1;
  ushort extraout_r1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar5;
  bool bVar6;
  ushort uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != (int *)0x0) {
    *(undefined1 *)(param_2 + 7) = param_7;
    *param_2 = param_3;
    param_2[1] = param_4;
    param_2[6] = CONCAT13(param_9,CONCAT12(param_8,CONCAT11(param_6,param_5)));
    FUN_0c2bc4e4(param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    bVar1 = *(byte *)((int)param_2 + 0x19);
    if (bVar1 == 3) {
      uVar4 = 1;
      uVar2 = 1;
    }
    else {
      uVar3 = bVar1 & 2;
      bVar6 = (bVar1 & 2) == 0;
      if (bVar6) {
        uVar3 = 1;
        uVar4 = extraout_r1;
      }
      else {
        uVar4 = 4;
      }
      if (!bVar6) {
        uVar3 = 3;
      }
      if (bVar6) {
        uVar4 = 2;
      }
      bVar6 = (bVar1 & 4) == 0;
      if (bVar6) {
        uVar4 = uVar3;
      }
      uVar2 = (char)uVar3;
      if (!bVar6) {
        uVar2 = (char)uVar4;
      }
    }
    *(undefined1 *)((int)param_2 + 0x1d) = uVar2;
    uVar5 = (int)(short)(ushort)*(byte *)(param_2 + 6) * (int)(short)uVar4 & 0xff;
    *(char *)((int)param_2 + 0x1e) =
         (char)((int)(short)(ushort)*(byte *)(param_2 + 6) * (int)(short)uVar4);
    if (uVar5 < 8) {
      uVar5 = param_3 * uVar5 + 7 >> 3;
    }
    else {
      uVar5 = param_3 * (uVar5 >> 3);
    }
    param_2[3] = uVar5;
  }
  return;
}


