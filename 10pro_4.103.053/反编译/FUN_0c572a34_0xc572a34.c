// FUN_0c572a34 @ 0xc572a34  (thumb)

undefined4 FUN_0c572a34(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(code **)(*param_1 + 0x4c) == (code *)0xc5709f5) {
    switch(param_2) {
    case 1:
      piVar1 = piRam2ce08060;
      break;
    case 2:
      piVar1 = piRam2ce08058;
      break;
    case 3:
      piVar1 = piRam2ce0805c;
      break;
    case 4:
      piVar1 = piRam2ce08054;
      break;
    case 5:
      piVar1 = piRam2ce08050;
      break;
    case 6:
      piVar1 = piRam2ce0804c;
      break;
    case 7:
      piVar1 = param_1 + 800;
      break;
    default:
      piVar1 = (int *)0x0;
      goto LAB_0c572a66;
    }
    iVar2 = FUN_0ca284b8(piVar1,0x407,0x1b6);
    if (iVar2 < 0) {
LAB_0c572b76:
      FUN_0ca4ef40(3,0,0x2cc322f0,0x2cc32858,piVar1);
      return 0xffffffff;
    }
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x4c))();
LAB_0c572a66:
    iVar2 = FUN_0ca284b8(piVar1,0x407,0x1b6);
    if (iVar2 < 0) goto LAB_0c572b76;
    if (6 < param_2 - 1U) {
      uVar4 = 0;
      goto LAB_0c572a96;
    }
  }
  uVar4 = *(undefined4 *)((param_2 + -1) * 4 + 0x2cdbc978);
LAB_0c572a96:
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  iVar3 = FUN_0ca28e80(iVar2,&uStack_38,0x18);
  if (iVar3 != 0x18) {
    FUN_0c572708(param_1,param_2,uVar4,&uStack_38);
    FUN_0ca27eb8(iVar2,0,0,0,0);
    FUN_0ca2a76c(iVar2,&uStack_38,0x18);
    FUN_0ca2661c(iVar2);
    return 0xffffffff;
  }
  iVar3 = FUN_0c5727bc(param_1,iVar2,param_2);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cc328f0,0x2cc32858,piVar1);
    FUN_0ca2661c(iVar2);
    return 0xffffffff;
  }
  FUN_0ca2661c(iVar2);
  if (iVar3 == 0) {
    FUN_0ca46c70(uRam2ce08064);
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_0ca46c70(piVar1);
  iVar2 = FUN_0ca28f60(uRam2ce08064,piVar1);
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cc328dc,0x2cc32858,piVar1);
    return 0xffffffff;
  }
  return 0;
}


