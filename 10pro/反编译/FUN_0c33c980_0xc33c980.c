// FUN_0c33c980 @ 0xc33c980  (FUN_0c3a2658)

void FUN_0c33c980(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = (undefined1)param_3;
  switch(param_2) {
  case 1:
    uVar2 = 0x20;
    *(undefined1 *)(param_1 + 0x449) = uVar1;
    iVar3 = (param_3 & 7) << 5;
    break;
  case 2:
    uVar2 = 8;
    *(undefined1 *)(param_1 + 0x44a) = uVar1;
    iVar3 = (param_3 & 0x1f) << 3;
    break;
  case 3:
    uVar2 = 0x80;
    *(undefined1 *)(param_1 + 0x448) = uVar1;
    iVar3 = (param_3 & 1) << 7;
    break;
  case 4:
    uVar2 = 2;
    *(undefined1 *)(param_1 + 1099) = uVar1;
    iVar3 = (param_3 & 0x7f) << 1;
    break;
  default:
    func_0x0c130d20(3,0x2cb67290,0x2cd065e0,param_2);
    return;
  }
  func_0x0c33d46c(param_1,0xc,uVar2,iVar3);
  return;
}


