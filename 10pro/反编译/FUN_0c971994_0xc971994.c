// FUN_0c971994 @ 0xc971994  (thumb)

void FUN_0c971994(undefined4 param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if (param_2 != (int *)0x0) {
    if ((*param_2 != 0) && (param_3 != (undefined1 *)0x0)) {
      switch(param_1) {
      case 0x13:
      case 0x16:
      case 0x18:
      case 0x1a:
      case 0x1b:
      case 0x1d:
      case 0x1e:
      case 0x46:
      case 0x5a:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
      case 0x82:
      case 0xa3:
      case 0xa8:
      case 0xa9:
      case 0xb1:
        *param_3 = 1;
        FUN_0c12bcd8(*param_2);
        uVar1 = FUN_0c67ddd8();
        *(undefined8 *)(param_3 + 8) = uVar1;
        break;
      case 0x47:
      case 0x48:
      case 0x68:
      case 0x6a:
        *param_3 = 1;
        FUN_0c96faa4(*param_2,0,1,param_2,param_4);
        uVar1 = FUN_0c67ddd8();
        *(undefined8 *)(param_3 + 8) = uVar1;
        return;
      case 0x6f:
      case 0x83:
      case 0x86:
      case 0x87:
      case 0x88:
        *param_3 = 1;
        uVar1 = FUN_0c12bccc(*param_2);
        FUN_0c67e49c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
        uVar1 = FUN_0c67ddfc();
        *(undefined8 *)(param_3 + 8) = uVar1;
        return;
      }
    }
    return;
  }
  return;
}


