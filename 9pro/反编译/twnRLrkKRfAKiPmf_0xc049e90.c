// twnRLrkKRfAKiPmf @ 0xc049e90  (thumb)

int twnRLrkKRfAKiPmf(uint param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_40 [20];
  
  uVar2 = param_1;
  if (1 < param_1) {
    uVar2 = func_0x0c064b8a(0x2c5db41b,0xed,0);
  }
  iVar7 = uVar2 * 0x100;
  uVar3 = FUN_0c049e40(iVar7 + 0x20096784);
  if (param_2 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0c042c44(param_1,param_2);
    if (iVar4 != 0) {
      param_2 = (int)*(char *)(iVar7 + 0x20096698);
      FUN_0c042c44(param_1,param_2);
    }
  }
  bVar1 = *(byte *)(iVar7 + 0x20096698);
  FUN_0c03a98c(auStack_40);
  func_0x0c064950(auStack_40,iVar7 + 0x200966c8);
  iVar5 = (uint)bVar1 + param_1 * 0x10;
  if (param_2 == -1) {
    iVar5 = iVar5 + 10;
  }
  else {
    iVar5 = iVar5 + 6;
  }
  func_0x0c064914(auStack_40,iVar5 * 0x10 + 0x20096678);
  FUN_0c03a98c(iVar7 + 0x200966c8);
  iVar5 = iRam20096690;
  piVar8 = piRam2009668c;
  if ((int)(uint)*(byte *)(iVar7 + 0x20096698) < param_2) {
    for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
      if (*(code **)(iVar5 + 0xc) != (code *)0x0) {
        (**(code **)(iVar5 + 0xc))(iVar5,param_1,param_2);
      }
    }
  }
  else {
    for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      if ((code *)piVar8[3] != (code *)0x0) {
        (*(code *)piVar8[3])(piVar8,param_1,param_2);
      }
    }
  }
  if (param_2 != -1) {
    *(char *)(iVar7 + 0x20096698) = (char)param_2;
  }
  pcVar6 = *(code **)(*(int *)(iVar7 + 0x20096780) + 8);
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(param_1,param_2);
  }
  FUN_0c049e6c(iVar7 + 0x20096784,uVar3);
  return iVar4;
}


