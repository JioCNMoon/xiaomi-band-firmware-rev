// hmacDigest @ 0xc2fc788  (FUN_0c3a2658)

void hmacDigest(undefined4 *param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_14 = *(undefined2 *)(param_1 + 1);
  uStack_18 = *param_1;
  uVar1 = *param_2;
  if ((*(uint *)(param_2 + 0xc) & 0x30) != 0) {
    switch(param_3) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      break;
    default:
      iVar2 = func_0x0c3042a4(3);
      if (iVar2 != 0) {
        func_0x0c130d20(3,0x2cb55978,param_3);
      }
      param_3 = 1;
    }
    iVar2 = *(int *)(param_2 + 0xe);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    func_0x0c2ff130(&uStack_18,uVar1,param_3,iVar2);
    return;
  }
  switch(param_3) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb55978,param_3);
    }
    param_3 = 1;
  }
  func_0x0c2ff108(&uStack_18,uVar1,param_3);
  return;
}


