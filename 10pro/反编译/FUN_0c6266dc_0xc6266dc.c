// FUN_0c6266dc @ 0xc6266dc  (thumb)

int FUN_0c6266dc(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)FUN_0c609bd8(param_1,0xfff0b9d7);
  iVar2 = FUN_0c609928(param_1,0xfff0b9d6,0);
  if (puVar1[1] != 0) {
    FUN_0c6090bc(param_1,1);
    FUN_0c60c250(param_1,iVar2,0x2cb3b1d0);
    if (0 < iVar2) {
      iVar6 = 1;
      do {
        iVar4 = -0xf462b - iVar6;
        iVar6 = iVar6 + 1;
        FUN_0c609338(param_1,iVar4);
      } while (iVar6 <= iVar2);
    }
    iVar2 = FUN_0c6261c0(param_1,*puVar1,2);
    iVar6 = FUN_0c6099c8(param_1,-iVar2);
    if (iVar6 == 0) {
      if (iVar2 < 2) {
        iVar2 = FUN_0c6099c8(param_1,0xfff0b9d5);
        if (iVar2 != 0) {
          FUN_0c6090bc(param_1,0);
          FUN_0c609338(param_1,0xfff0b9d7);
          iVar2 = FUN_0c60c160(param_1,1,0x2cc05b94);
          pcVar5 = *(code **)(iVar2 + 4);
          *(undefined4 *)(iVar2 + 4) = 0;
          (*pcVar5)(param_1);
        }
        iVar2 = 0;
      }
      else {
        uVar3 = FUN_0c609a48(param_1,1 - iVar2,0);
        iVar2 = FUN_0c60b864(param_1,0x2cb417c4,uVar3);
      }
    }
    return iVar2;
  }
  iVar2 = FUN_0c60b864(param_1,0x2cc05cb0);
  return iVar2;
}


