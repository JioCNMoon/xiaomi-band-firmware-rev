// FUN_0c9259c8 @ 0xc9259c8  (thumb)

void FUN_0c9259c8(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(param_1 + 0x78);
  switch(*param_2) {
  case 1:
    *(undefined1 *)(iVar1 + 0x118) = 1;
    uVar2 = param_2[8];
    switch(uVar2) {
    case 1:
    case 2:
      break;
    default:
      goto FUN_0c925a1c;
    case 4:
      uVar2 = 3;
      break;
    case 8:
      uVar2 = 4;
    }
    *(undefined1 *)(iVar1 + 0x120) = uVar2;
    iVar1 = FUN_0c925c80();
    uVar4 = 0x2ce0adcc;
    uVar5 = *(undefined4 *)(iVar1 + 0x30);
    FUN_0ca4ef40(6,0,0x2ccde50c,0x2ccde280,0x2ce0adcc);
    iVar1 = *(int *)(param_1 + 0x78);
    if (*(code **)(iVar1 + 0x24) != (code *)0x0) {
      iVar1 = (**(code **)(iVar1 + 0x24))(uVar5,iVar1 + 0x50,iVar1 + 0x118);
      goto joined_r0x0c925a1a;
    }
    goto LAB_0c925aca;
  default:
    FUN_0ca4ef40(6,0,0x2ccde5d0,0x2ccde280,0x2ce0ad44,*param_2);
    return;
  case 3:
    uVar2 = 1;
    break;
  case 4:
    uVar2 = 2;
    break;
  case 5:
    uVar2 = 5;
    break;
  case 6:
    uVar2 = 3;
    break;
  case 7:
    uVar2 = 4;
    break;
  case 9:
    uVar2 = 0;
  }
  *(undefined1 *)(iVar1 + 0x138) = uVar2;
  iVar1 = FUN_0c925c80();
  uVar4 = 0x2ce0ad24;
  uVar5 = *(undefined4 *)(iVar1 + 100);
  FUN_0ca4ef40(6,0,0x2ccde59c,0x2ccde280,0x2ce0ad24);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x78) + 0x2c);
  if (pcVar3 == (code *)0x0) {
LAB_0c925aca:
    FUN_0ca4ef40(4,0,0x2ccde2e8,0x2ccde280,uVar4);
  }
  else {
    iVar1 = (*pcVar3)(uVar5,*(int *)(param_1 + 0x78) + 0x138);
joined_r0x0c925a1a:
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2ccde304,0x2ccde280,uVar4);
      return;
    }
  }
FUN_0c925a1c:
  return;
}


