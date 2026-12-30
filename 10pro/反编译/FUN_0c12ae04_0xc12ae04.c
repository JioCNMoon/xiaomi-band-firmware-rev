// FUN_0c12ae04 @ 0xc12ae04  (thumb)

int FUN_0c12ae04(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    if (param_3 == 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      *puVar4 = 0x16;
      return 0;
    }
    iVar1 = FUN_0c12ac3c(param_2);
    if (iVar1 < 0) {
      return 0;
    }
    iVar2 = FUN_0c12a7f0(param_3);
    if (iVar2 < 0) {
      return 0;
    }
    iVar1 = FUN_0c10efdc(iVar2,9,iVar1);
  }
  else {
    if (param_3 == 0) {
      iVar1 = aKz();
      return iVar1;
    }
    iVar1 = FUN_0c12ac3c(param_2);
    if (iVar1 < 0) {
      return 0;
    }
    iVar2 = FUN_0c110a98(param_1,iVar1,0x1b6);
    if (iVar2 < 0) {
      return 0;
    }
    FUN_0c12bc68(param_3);
    FUN_0c12b710(param_3);
    optional(param_3);
    Kthread(param_3);
    uVar3 = FUN_0c12a7f0(param_3);
    iVar1 = FUN_0c0f9b14(iVar2,uVar3);
    FUN_0c0f9e48(iVar2);
  }
  if (iVar1 < 0) {
    return 0;
  }
  FUN_0c12ba64(param_3);
  return param_3;
}


