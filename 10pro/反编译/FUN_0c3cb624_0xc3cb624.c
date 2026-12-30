// FUN_0c3cb624 @ 0xc3cb624  (thumb)

undefined4 FUN_0c3cb624(undefined4 *param_1,byte *param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (byte *)0x0)) {
    uVar2 = FUN_0c130d20(3,0x2cb7d240,0x2cb7ce68);
    return uVar2;
  }
  if (param_3 == 0) {
    *(undefined1 *)((int)param_1 + 0x5a7) = 0;
    uVar2 = FUN_0c130d20(6,0x2cb7d268,0x2cb7ce68);
  }
  else {
    uVar4 = 0;
    *param_1 = 0;
    *(undefined2 *)((int)param_1 + 0x5a6) = 0x100;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar2 = func_0x0c4c8db0(param_1,param_2 + 4,(uint)*param_2 * 0xc);
    param_1[0x168] = (uint)*param_2;
    puVar5 = param_1;
    pbVar7 = param_2;
    if (*param_2 != 0) {
      do {
        if (pbVar7[4] == 0) {
          *(char *)((int)param_1 + 0x5a6) = *(char *)((int)param_1 + 0x5a6) + '\x01';
          uVar2 = puVar5[2];
        }
        else {
          uVar2 = puVar5[2];
        }
        uVar2 = FUN_0c130d20(6,0x2cb7d24c,0x2cb7ce68,uVar4,*(undefined1 *)puVar5,puVar5[1],uVar2);
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 3;
        pbVar7 = pbVar7 + 0xc;
      } while ((uVar4 & 0xff) < (uint)*param_2);
    }
    uVar4 = param_1[1];
    param_1[0x16b] = 0;
    param_1[0x16a] = uVar4;
    if (*param_2 < 0x78) {
      uVar6 = param_1[(*param_2 - 1) * 3 + 2];
      uVar3 = uVar6 - uVar4;
      lVar1 = (ulonglong)
              (uVar3 - (uVar3 + -(uint)(uVar6 < uVar4) + (uint)CARRY4(uVar3,-(uint)(uVar6 < uVar4)))
                       % 0xf) * 0xeeeeeeef;
      param_1[0x16c] = uVar6;
      param_1[0x16d] = 0;
      *(short *)(param_1 + 0x169) = (short)((uint)lVar1 >> 2);
      return (int)((ulonglong)lVar1 >> 0x20);
    }
  }
  return uVar2;
}


