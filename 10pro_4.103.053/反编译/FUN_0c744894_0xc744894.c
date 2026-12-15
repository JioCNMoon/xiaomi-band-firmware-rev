// FUN_0c744894 @ 0xc744894  (thumb)

void FUN_0c744894(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar2 = func_0x0c596998();
  if (iVar2 != 7) {
LAB_0c7448ea:
    return;
  }
  if (iRam2010ce5c == 0) {
    uStack_20 = 0x2cc52434;
    uStack_28 = 0x2cdd984c;
    uStack_24 = 0x2cc86f3c;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  uVar3 = func_0x0c597408(param_1);
  uStack_28 = 0x2cdd984c;
  uStack_24 = uVar3;
  FUN_0ca4ef40(6,0,0x2cc87080,0x2cc87ddc);
  switch(uVar3) {
  case 0:
    uVar1 = 7;
    break;
  case 1:
    uVar1 = 0xb;
    break;
  default:
    goto LAB_0c7448ea;
  case 3:
    uVar1 = 0xf;
    break;
  case 4:
    if ((iRam2010ce5c != 0) && (iVar2 = *(int *)(iRam2010ce5c + 0xbc), iVar2 != 0)) {
      iVar4 = *(int *)(iRam2010ce5c + 200);
      if (iVar4 != 0) {
        (**(code **)(iVar2 + 0xc))();
        iVar4 = func_0x0c596428(**(undefined4 **)(iRam2010ce5c + 200));
        if ((iRam2010ce5c == 0) || (iVar2 = *(int *)(iRam2010ce5c + 0xbc), iVar2 == 0))
        goto code_r0x0c744950;
      }
      if (*(int *)(iRam2010ce5c + 0xc4) != 0) {
        (**(code **)(iVar2 + 0xc))();
        iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010ce5c + 0xc4));
        if ((iVar2 != 0) && (iVar4 == 0)) {
          uVar1 = 0xc;
          break;
        }
      }
    }
code_r0x0c744950:
    uVar1 = 0xd;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 0x16;
  uStack_38 = uVar1;
  (*pcRam200eae94)(auStack_3c);
  return;
}


