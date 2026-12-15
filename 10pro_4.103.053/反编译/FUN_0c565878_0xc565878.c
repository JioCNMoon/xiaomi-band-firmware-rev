// FUN_0c565878 @ 0xc565878  (thumb)

uint FUN_0c565878(char *param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [32];
  uint uStack_68;
  
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = 0;
  if ((((param_2 == (char *)0x0) || (param_1 == (char *)0x0)) || (*param_2 == '\0')) ||
     (*param_1 == '\0')) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 2;
    return 0xffffffff;
  }
  iVar2 = FUN_0ca284b8(param_1,0x401);
  if (iVar2 < 0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc309b0,0x2cc309a4,*puVar1);
    return 0xffffffff;
  }
  iVar3 = FUN_0ca284b8(param_2,0x426,0x1b6);
  if (iVar3 < 0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc309c4,0x2cc309a4,*puVar1);
  }
  else {
    uStack_98 = 0;
    uStack_90 = 0;
    func_0x0c596e18(auStack_88,0,0x68);
    iVar4 = FUN_0ca27958(iVar2,auStack_88);
    if (-1 < iVar4) {
      if (uStack_68 != 0) {
        uVar5 = FUN_0c565638(iVar2,&uStack_98,iVar3,&uStack_90,uStack_68);
        FUN_0ca2661c(iVar2);
        FUN_0ca2661c(iVar3);
        if ((int)uVar5 < 0) {
          return 0xffffffff;
        }
        if (uVar5 != uStack_68) {
          if (uVar5 < uStack_68) {
            FUN_0ca46c70(param_2);
            return 0xffffffff;
          }
          FUN_0ca4ef40(3,0,0x2cc309e8,0x2cc309a4,uVar5,uStack_68);
          return 0xffffffff;
        }
        return uVar5;
      }
      FUN_0ca2661c(iVar3);
      uVar5 = 0;
      goto LAB_0c5658fe;
    }
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc309d8,0x2cc309a4,*puVar1);
    FUN_0ca2661c(iVar3);
  }
  uVar5 = 0xffffffff;
LAB_0c5658fe:
  FUN_0ca2661c(iVar2);
  return uVar5;
}


