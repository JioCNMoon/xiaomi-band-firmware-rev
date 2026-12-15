// FUN_0c1cae7c @ 0xc1cae7c  (thumb)

int FUN_0c1cae7c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (param_2 < 1) {
    FUN_0ca46bb8(0x2cbc3ad0);
    FUN_0ca46bb8(0x2cbc3a18);
    FUN_0ca46bb8(0x2cbc3a38);
    puVar5 = (undefined4 *)0x200ce1fc;
    do {
      puVar7 = puVar5 + 4;
      FUN_0ca4688c(0x2cbc3a44,*puVar5,puVar5[3]);
      puVar5 = puVar7;
    } while (puVar7 != (undefined4 *)0x200ce28c);
    FUN_0ca46bb8(0x2cbc3b08);
    iVar4 = -6;
  }
  else {
    iVar4 = 0x200ce20c;
    do {
      iVar1 = func_0x0c5975d8(*(undefined4 *)(iVar4 + -0x10));
      iVar2 = func_0x0c5975d8(*param_3);
      if (iVar1 == iVar2) {
        uVar8 = *param_3;
        uVar6 = *(undefined4 *)(iVar4 + -0x10);
        uVar3 = func_0x0c5975d8(uVar8);
        iVar1 = FUN_0ca4eea8(uVar6,uVar8,uVar3);
        if ((iVar1 == 0) && (*(code **)(iVar4 + -0xc) != (code *)0x0)) {
          iVar4 = (**(code **)(iVar4 + -0xc))(param_1,param_2 + -1,param_3 + 1);
          if (iVar4 == 0) {
            return 0;
          }
          goto LAB_0c1caef8;
        }
      }
      iVar4 = iVar4 + 0x10;
    } while (iVar4 != 0x200ce29c);
    FUN_0ca4ef40(6,0,0x2cbc3b4c,*param_3);
    iVar4 = -7;
LAB_0c1caef8:
    FUN_0ca46bb8(0x2cbc3ad0);
    FUN_0ca46bb8(0x2cbc3a18);
    FUN_0ca46bb8(0x2cbc3a38);
    puVar5 = (undefined4 *)0x200ce1fc;
    do {
      puVar7 = puVar5 + 4;
      FUN_0ca4688c(0x2cbc3a44,*puVar5,puVar5[3]);
      puVar5 = puVar7;
    } while (puVar7 != (undefined4 *)0x200ce28c);
    FUN_0ca46bb8(0x2cbc3b08);
  }
  return iVar4;
}


