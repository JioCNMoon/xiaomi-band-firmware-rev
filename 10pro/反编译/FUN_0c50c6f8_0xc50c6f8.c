// FUN_0c50c6f8 @ 0xc50c6f8  (thumb)

void FUN_0c50c6f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cbc1ed8,0x2cb7aa24,0x2cd2c614,param_4);
  if ((iRam20117708 != 0) || (iRam20117708 = FUN_0c9ae7d4(6,0x2cbc1efc), iRam20117708 != 0)) {
    FUN_0c9aea0c(iRam20117708,60000);
  }
  iVar1 = iRam2011772c;
  uRam20117720 = 0;
  if ((iRam2011772c == 0) && (iRam2011775c == 1)) {
    if (iRam20117734 != 0) {
      func_0x0c4c8de8();
      iRam20117734 = iVar1;
    }
    uRam20117738 = 1;
    FUN_0c50d8d0(uRam2011771c,uRam20117718);
  }
  if (9 < bRam20117714 - 1) {
    puVar2 = *(undefined4 **)(param_1 + 0x3c);
    uVar3 = *puVar2;
    FUN_0c4f75d8(puVar2[7]);
    uVar3 = FUN_0c4f81a4(uVar3);
    puVar2[7] = uVar3;
    uVar3 = (**(code **)(iRam200eb688 + 0xc))(param_1);
    FUN_0c50d810(uVar3,puVar2);
    return;
  }
  return;
}


