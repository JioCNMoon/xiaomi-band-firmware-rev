// FUN_0c85837c @ 0xc85837c  (thumb)

void FUN_0c85837c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 == (int *)0x0) {
    uVar4 = 0x2cc52434;
    uVar3 = 0x2cdf6280;
  }
  else {
    iVar1 = *piVar2;
    *(undefined1 *)((int)piVar2 + 0x11e) = 0;
    if (iVar1 != 0) {
      uStack_18 = 30000;
      uStack_14 = 0x3030203;
      if (*(char *)((int)piVar2 + 0x11f) != '\0') {
        (**(code **)(iVar1 + 0xc))(iVar1,4,&uStack_18);
        iVar1 = *piVar2;
        if (iVar1 == 0) {
          uVar4 = 0x2cc6581c;
          uVar3 = 0x2cdf6220;
          goto LAB_0c8583c2;
        }
        (**(code **)(iVar1 + 0xc))(iVar1,3,0);
      }
      return;
    }
    uVar4 = 0x2cc6581c;
    uVar3 = 0x2cdf6260;
  }
LAB_0c8583c2:
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,uVar3,uVar4);
  return;
}


