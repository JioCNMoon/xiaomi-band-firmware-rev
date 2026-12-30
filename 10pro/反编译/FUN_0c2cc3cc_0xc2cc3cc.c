// FUN_0c2cc3cc @ 0xc2cc3cc  (thumb)

undefined4 FUN_0c2cc3cc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (*(char *)(param_1 + 0xb0) != '3') {
    uVar1 = FUN_0c2ccc0c(param_1 + 0x78);
    if ((uVar1 & 0xf000) != 0x2000) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      *puVar6 = 0x16;
      return 0xffffffff;
    }
  }
  if (param_2 == 0) {
    param_2 = Eyb(param_1);
  }
  uVar1 = FUN_0c2cbdd8(param_1);
  uVar2 = FUN_0c2ccc0c(param_1 + 0x15d);
  uVar3 = FUN_0c2ccc0c(param_1 + 0x165);
  iVar4 = FUN_0c126750(param_2,uVar1 | 0x2000,uVar3 & 0xffff00ff | (uVar2 & 0xff) << 8);
  uVar5 = 0xffffffff;
  if (iVar4 != -1) {
    uVar5 = 0;
  }
  return uVar5;
}


