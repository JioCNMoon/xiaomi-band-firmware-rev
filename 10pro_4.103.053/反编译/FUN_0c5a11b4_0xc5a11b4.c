// FUN_0c5a11b4 @ 0xc5a11b4  (thumb)

void FUN_0c5a11b4(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  
  uStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  uStack_3c = 0;
  FUN_0ca61a5c(1,&uStack_48);
  iVar1 = iStack_44;
  uVar3 = uStack_48;
  func_0x0c596e18(&uStack_48,0,0x2c);
  cVar2 = FUN_0c5667bc();
  uVar4 = cVar2 * 900;
  iStack_50 = uVar4 + uVar3;
  iStack_4c = iVar1 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
  FUN_0ca53124(&iStack_50,&uStack_48);
  if ((iStack_40 - 9U < 0xb) && (*(char *)(param_1 + 0x24) == '\0')) {
    uVar4 = *(uint *)(param_1 + 0x20);
    if (uVar3 < uVar4) {
      FUN_0ca4ef40(4,0,0x2cc36cc8,0x2cc36b88,uVar4,uVar3);
      *(uint *)(param_1 + 0x20) = uVar3;
      if (0x3a4e7700 < uVar3) {
        FUN_0c54c84c(0x2cc36ba0,uVar3);
        FUN_0c54c278();
      }
    }
    else if (((uVar4 == 0) || (0x2a2ff < uVar3 - uVar4)) && (0x14 < *(int *)(param_1 + 0x1c) + 1U))
    {
      uVar3 = FUN_0c5a0650(param_1);
      if (uVar3 < 0x1f) {
        if (0x14 < uVar3) {
          FUN_0c5a1110(param_1,uVar3,5);
        }
      }
      else {
        FUN_0c5a1110(param_1,uVar3,6);
      }
    }
  }
  return;
}


