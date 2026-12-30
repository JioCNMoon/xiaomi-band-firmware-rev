// FUN_0c5b7ad0 @ 0xc5b7ad0  (thumb)

void FUN_0c5b7ad0(int param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd401ac,0x2cbed88c);
    return;
  }
  cVar1 = *(char *)(param_1 + 4);
  uVar3 = (uint)*(byte *)(param_1 + 6);
  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  cVar2 = *(char *)(param_1 + 8);
  FUN_0c130d20(4,0x2cbed97c,0x2cbe9948,0x2cd401ac,cVar1);
  if (iVar4 != 0) {
    FUN_0c130d20(4,0x2cbed99c,0x2cbe9948,0x2cd401ac,iVar4);
  }
  FUN_0c130d20(4,0x2cbed318,0x2cbe9948,0x2cd401ac,uVar5);
  FUN_0c130d20(4,0x2cbed9b4,0x2cbe9948,0x2cd401ac,cVar2);
  uVar6 = uVar3;
  FUN_0c130d20(4,0x2cbed2d8,0x2cbe9948,0x2cd401ac,uVar3);
  uRam20120158 = 0;
  if (cVar1 == '\0') {
    FUN_0c130d20(4,0x2cbed9d4,0x2cbe9948,0x2cd401ac,uVar6);
    if (uVar3 == 8) {
      FUN_0c67cd00(1);
    }
    uRam200dcb70 = 1;
    if (cVar2 != '\0') {
      iVar4 = FUN_0c31afe0(0x2cb87a38,0);
      FUN_0c130d20(4,0x2cbed9f8,0x2cbe9948,0x2cd401ac,iVar4);
      if (iVar4 << 0x16 < 0) {
        uRam20120158 = 1;
      }
      FUN_0c5b5b98();
      FUN_0c5b5b04();
      FUN_0c67cc08();
      FUN_0c67cbd0();
      return;
    }
    FUN_0c9d9860(0x2b0001);
    FUN_0c5b5a54(0);
    FUN_0c5b5b04();
    FUN_0c67cc08();
    FUN_0c141fe0(1,0x20120148);
    uRam20120140 = FUN_0c131664(0);
    return;
  }
  if (cVar1 == '\x01') {
    FUN_0c130d20(4,0x2cbeda20,0x2cbe9948,0x2cd401ac,uVar6);
    if (uVar3 == 8) {
      FUN_0c67cd00(0);
    }
    if (iRam20120178 != 0) {
      func_0x0c4c8c08();
      iRam20120178 = 0;
    }
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_2c = 3;
    FUN_0c9e0aac(&uStack_2c);
    FUN_0c5b5a74();
    uVar5 = FUN_0c5b5b04();
    FUN_0c130d20(4,0x2cbeda44,0x2cbe9948,0x2cd401ac,uVar5);
    FUN_0c67cc08(0);
    uRam200dcb70 = 0;
    FUN_0c5b7a64(uVar3);
    return;
  }
  if (cVar1 != '\x02') {
    FUN_0c130d20(3,0x2cbedaa8,0x2cbe9948,0x2cd401ac,uVar6);
    FUN_0c130d20(4,0x2cbedacc,0x2cbe9948,0x2cd401ac);
    FUN_0c67cc08(0);
    uRam200dcb70 = 0;
    return;
  }
  FUN_0c130d20(4,0x2cbeda88,0x2cbe9948,0x2cd401ac,uVar6);
  if (uVar3 == 8) {
    FUN_0c67cd00(0);
  }
  if (iRam20120178 != 0) {
    func_0x0c4c8c08();
    iRam20120178 = 0;
  }
  LOG10E(4);
  FUN_0c5b5ab4();
  uVar5 = FUN_0c5b5b04();
  FUN_0c130d20(4,0x2cbeda44,0x2cbe9948,0x2cd401ac,uVar5);
  FUN_0c67cc08(0);
  uRam200dcb70 = 0;
  return;
}


