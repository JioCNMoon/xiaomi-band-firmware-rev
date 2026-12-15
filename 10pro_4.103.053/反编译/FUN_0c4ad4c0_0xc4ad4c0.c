// FUN_0c4ad4c0 @ 0xc4ad4c0  (thumb)

void FUN_0c4ad4c0(undefined4 param_1,undefined4 *param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if (param_3 != (undefined1 *)0x0) {
    switch(param_1) {
    case 0x13:
    case 0x16:
    case 0x18:
    case 0x1a:
    case 0x1b:
    case 0x1d:
    case 0x1e:
    case 0x48:
    case 0x5c:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x84:
    case 0xa5:
    case 0xaa:
    case 0xab:
    case 0xb5:
      *param_3 = 1;
      FUN_0ca4803c(*param_2);
      uVar1 = FUN_0ca9d338();
      *(undefined8 *)(param_3 + 8) = uVar1;
      break;
    case 0x49:
    case 0x4a:
    case 0x6a:
    case 0x6c:
      *param_3 = 1;
      FUN_0c4ab9ec(*param_2,0,1,param_2,param_4);
      uVar1 = FUN_0ca9d338();
      *(undefined8 *)(param_3 + 8) = uVar1;
      return;
    case 0x71:
    case 0x85:
    case 0x88:
    case 0x89:
    case 0x8a:
      *param_3 = 1;
      uVar1 = FUN_0ca4802c(*param_2);
      FUN_0ca9d9fc((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
      uVar1 = FUN_0ca9d35c();
      *(undefined8 *)(param_3 + 8) = uVar1;
      return;
    }
    return;
  }
  return;
}


