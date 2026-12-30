// FUN_0c7b31d8 @ 0xc7b31d8  (thumb)

undefined4 FUN_0c7b31d8(undefined4 param_1,undefined4 *param_2,uint param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c7a0f64(param_1,param_2,*param_2,param_2[1],param_4);
  switch((int)uVar4) {
  default:
    return 0;
  case 3:
    if (param_3 == 0) {
      param_3 = 1;
    }
    param_3 = param_3 & 0xff;
    break;
  case 5:
  case 6:
    if (param_3 == 0) {
      param_3 = 3;
    }
    *param_4 = (char)param_3;
    uVar1 = ALA_Init(param_1,param_4 + 0x14,*param_2,param_2[1]);
    *(undefined4 *)(param_4 + 0x10) = uVar1;
    return 1;
  case 7:
    if ((param_3 & 0xfd) == 0) {
      *param_4 = 2;
      iVar2 = FUN_0c30a7e0(param_1,param_2,param_4 + 4,&UNK_0c8721f9);
      if (iVar2 != 0) {
        if ((int)((uint)(byte)param_4[4] << 0x1f) < 0) {
          uVar3 = *(uint *)(param_4 + 8);
        }
        else {
          uVar3 = (uint)((byte)param_4[4] >> 1);
        }
        *(uint *)(param_4 + 0x14) = uVar3;
        return 1;
      }
      return 0;
    }
    break;
  case -2:
  case -1:
  case 0:
    if (param_3 == 0) {
      param_3 = 1;
    }
    *param_4 = (char)param_3;
    return 1;
  }
  *param_4 = (char)param_3;
  uVar1 = ALA_DeInit(param_1,(int)((ulonglong)uVar4 >> 0x20),*param_2,param_2[1]);
  FUN_0c15d974(param_4 + 4,uVar1);
  if ((int)((uint)(byte)param_4[4] << 0x1f) < 0) {
    uVar3 = *(uint *)(param_4 + 8);
  }
  else {
    uVar3 = (uint)((byte)param_4[4] >> 1);
  }
  *(uint *)(param_4 + 0x14) = uVar3;
  FUN_0c7a10dc(param_1,uVar1);
  return 1;
}


