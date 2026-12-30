// FUN_0c4f9714 @ 0xc4f9714  (thumb)

void FUN_0c4f9714(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_0c4f7af4(param_2,*param_2,4);
    switch(*param_2) {
    case 8:
      FUN_0c4f98a8(param_1,param_3,param_4);
      break;
    default:
      FUN_0c4f9380(uVar1,*param_2,param_3,param_4);
      break;
    case 0xd:
      FUN_0c4f97e0(param_1,param_3,param_4);
      break;
    case 0x17:
      break;
    case 0x19:
      FUN_0c12a8bc(param_3,param_4,0x2cb75ab0,uVar1);
      break;
    case 0x1e:
      FUN_0c4f9628(param_1,param_3,param_4);
      break;
    case 0x21:
      FUN_0c4f98a8(param_1,param_3,param_4);
      break;
    case 0x24:
      uVar2 = FUN_0c125c54(0x2cbb7114,0x2cbb70fc,uVar1);
      uVar3 = FUN_0c4f9360(uVar1);
      FUN_0c12a8bc(param_3,0x40,uVar2,uVar1,uVar3);
    }
    return;
  }
  return;
}


