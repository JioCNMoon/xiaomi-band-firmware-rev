// FUN_0c3c43f8 @ 0xc3c43f8  (thumb)

void FUN_0c3c43f8(byte *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0c110a98(0x2cb7bc5c,0x401);
  if (-1 < iVar1) {
    iVar2 = FUN_0c11129c(iVar1,param_1);
    if (iVar2 != 0xcc) {
      func_0x0c4c8980(param_1,0,0xcc);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar6 = *puVar3;
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar4 = FUN_0c1306fc(*puVar3);
      FUN_0c130d20(3,0x2cb7bcf0,0x2cb7bbbc,0x2cb7bc8c,uVar6,uVar4);
    }
    FUN_0c0f9e48(iVar1);
    FUN_0c130d20(6,0x2cb7bd08,0x2cb7bbbc,0x2cb7bc8c);
    FUN_0c130d20(6,0x2cb7bd1c,0x2cb7bbbc,*param_1);
    if (*param_1 != 0) {
      iVar1 = 0;
      pbVar5 = param_1 + 4;
      do {
        FUN_0c67ddfc(*(undefined4 *)pbVar5);
        FUN_0c130d20(6,0x2cb7bd38,0x2cb7bbbc);
        iVar1 = iVar1 + 1;
        pbVar5 = pbVar5 + 4;
      } while ((int)(iVar1 + (uint)*param_1 * -5) < 0 != SBORROW4(iVar1,(uint)*param_1 * 5));
    }
    return;
  }
  func_0x0c4c8980(param_1,0,0xcc);
  puVar3 = (undefined4 *)FUN_0c1245bc();
  uVar6 = *puVar3;
  puVar3 = (undefined4 *)FUN_0c1245bc();
  uVar4 = FUN_0c1306fc(*puVar3);
  FUN_0c130d20(3,0x2cb7bcd8,0x2cb7bbbc,0x2cb7bc8c,uVar6,uVar4);
  return;
}


