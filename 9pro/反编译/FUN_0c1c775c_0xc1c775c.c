// FUN_0c1c775c @ 0xc1c775c  (thumb)

undefined4 FUN_0c1c775c(code *param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = param_3;
  uVar4 = uRam200bf534;
  if (iRam200bf550 != 0) {
    while ((uVar4 != 0 && (uVar3 = *(uint *)(uVar4 + 4) & 0x3fffffff, uVar3 != 0))) {
      iVar1 = (*param_1)(uVar4,param_2,puVar2,uVar3,param_4);
      if (iVar1 == 1) {
        if (param_3 != (uint *)0x0) {
          *param_3 = uVar4;
          return 1;
        }
        return 1;
      }
      if (iRam200bf550 == 0) {
        return 0;
      }
      uVar4 = uVar4 + *(short *)(uVar4 + 0xc) * 4 + 0x10;
      puVar2 = (uint *)0x200bf54c;
      if (uRam200bf54c <= uVar4) {
        return 0;
      }
    }
  }
  return 0;
}


