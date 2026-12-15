// FUN_0c973660 @ 0xc973660  (thumb)

undefined4 FUN_0c973660(uint param_1,undefined4 param_2,int param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort in_r12;
  ushort uStack_22;
  
  uVar2 = (param_3 + 0x1d5) * 2;
  uStack_22 = in_r12;
  if (param_1 == (param_3 + 0x1d5) * 2) {
    FUN_0c974168(param_2,8,10,&uStack_22);
    param_4[6] = param_4[6] & 0xf0 | (byte)uStack_22 & 0xf;
    FUN_0c974168(param_2,0xc,0xe,&uStack_22);
    param_4[8] = param_4[8] & 0xf0 | (byte)uStack_22 & 0xf;
    if ((uVar2 + 0x20 & 0xffff) != param_1) goto LAB_0c973694;
LAB_0c973708:
    FUN_0c974168(param_2,0,7,&uStack_22);
    param_4[7] = (byte)uStack_22;
    FUN_0c974168(param_2,8,0xf,&uStack_22);
    uVar1 = uVar2 + 0x30 & 0xffff;
    param_4[9] = (byte)uStack_22;
  }
  else {
    if (uVar2 + 0x40 == param_1) {
      FUN_0c974168(param_2);
      param_4[2] = (byte)uStack_22;
      FUN_0c974168(param_2,8,0xf,&uStack_22);
      param_4[3] = (byte)uStack_22;
    }
    if ((uVar2 + 0x20 & 0xffff) == param_1) goto LAB_0c973708;
LAB_0c973694:
    uVar1 = uVar2 + 0x30 & 0xffff;
    if (uVar1 == param_1) {
      FUN_0c974168(param_2,0,1,&uStack_22);
      param_4[6] = param_4[6] & 0xcf | (byte)((uStack_22 & 3) << 4);
      FUN_0c974168(param_2,2,3,&uStack_22);
      param_4[8] = param_4[8] & 0xcf | (byte)((uStack_22 & 3) << 4);
    }
  }
  if ((uVar1 - 0x20 & 0xffff) == param_1) {
    FUN_0c974168(param_2,4,5,&uStack_22);
    param_4[6] = param_4[6] & 0x3f | (byte)((uStack_22 & 3) << 6);
    FUN_0c974168(param_2,6,7,&uStack_22);
    param_4[8] = param_4[8] & 0x3f | (byte)((uStack_22 & 3) << 6);
  }
  uVar3 = uVar1 + 0x20 & 0xffff;
  if ((uVar1 - 0x50 & 0xffff) == param_1) {
    FUN_0c974168(param_2,0,1,&uStack_22);
    *param_4 = *param_4 & 0x3f | (byte)((uStack_22 & 3) << 6);
    FUN_0c974168(param_2,2,3,&uStack_22);
    *param_4 = *param_4 & 0xcf | (byte)((uStack_22 & 3) << 4);
    if (uVar2 == param_1) {
      FUN_0c974168(param_2,6,7,&uStack_22);
      *param_4 = *param_4 & 0xf8 | (byte)uStack_22 & 7;
    }
    FUN_0c974168(param_2,4,0xc,&uStack_22);
    *(ushort *)(param_4 + 4) = uStack_22;
    if (uVar2 == param_1) goto LAB_0c9737e8;
  }
  else {
    if (param_1 == uVar3) {
      FUN_0c974168(param_2,0,0,&uStack_22);
      *param_4 = *param_4 & 0xf7 | (byte)((uStack_22 & 1) << 3);
      FUN_0c974168(param_2,4,6,&uStack_22);
      param_4[1] = param_4[1] & 0xf1 | (byte)((uStack_22 & 7) << 1);
      if (uVar2 != param_1) goto LAB_0c9737b0;
    }
    else if (uVar2 != param_1) {
      return 0;
    }
    FUN_0c974168(param_2,6,7,&uStack_22);
    *param_4 = *param_4 & 0xf8 | (byte)uStack_22 & 7;
LAB_0c9737e8:
    FUN_0c974168(param_2,4,4,&uStack_22);
    param_4[1] = param_4[1] & 0xfe | (byte)uStack_22 & 1;
  }
  if (param_1 != uVar3) {
    return 0;
  }
LAB_0c9737b0:
  FUN_0c974168(param_2,1,1,&uStack_22);
  param_4[1] = param_4[1] & 0xef | (byte)((uStack_22 & 1) << 4);
  return 0;
}


