// FUN_0c825cf8 @ 0xc825cf8  (thumb)

undefined4
FUN_0c825cf8(undefined4 param_1,int param_2,uint param_3,code *param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  char acStack_29 [9];
  
  if ((param_2 == 0) || (param_4 == (code *)0x0)) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return 0xffffffff;
  }
  puVar3 = *(undefined4 **)(param_2 + 0x48);
  puVar1 = (uint *)FUN_0c8d22fc();
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc9c68,0x2cc66bd0,0x2cdff804);
  }
  else {
    uVar6 = puVar1[1];
    if (uVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc9c8c,0x2cc66bd0,0x2cdff804);
    }
    else {
      if (*puVar1 == 0) {
LAB_0c8d25c4:
        FUN_0ca57f88(uVar6);
        FUN_0ca57f88(puVar1);
        return 0;
      }
      uVar5 = *(undefined4 *)(uVar6 + 8);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cccc060,0x2cc66bd0,0x2cdffa44);
      }
      else {
        uVar4 = 0;
        while (iVar2 = FUN_0c8cb63c(*puVar3,uVar5,acStack_29), -1 < iVar2) {
          if (acStack_29[0] == '\x06') {
            iVar2 = FUN_0c8cad34(puVar3[1],param_3 & 0xff,uVar5);
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc7a44,0x2cc66bd0,0x2cdff804);
              goto LAB_0c8d258e;
            }
            iVar2 = (*param_4)(param_3,uVar6,iVar2,param_5);
            if (iVar2 < 0) {
              FUN_0c8cae6c(puVar3[1],param_3,uVar5);
              goto LAB_0c8d258e;
            }
            FUN_0c8cae6c(puVar3[1],param_3,uVar5);
          }
          uVar4 = uVar4 + 1;
          if (*puVar1 <= uVar4) {
            uVar6 = puVar1[1];
            if (uVar6 == 0) {
              FUN_0ca57f88(puVar1);
              return 0;
            }
            goto LAB_0c8d25c4;
          }
          uVar5 = *(undefined4 *)(uVar6 + 0x1c);
          uVar6 = uVar6 + 0x14;
        }
      }
      FUN_0ca4ef40(3,0,0x2cccc0fc,0x2cc66bd0,0x2cdff804);
    }
LAB_0c8d258e:
    if (puVar1[1] != 0) {
      FUN_0ca57f88();
    }
    FUN_0ca57f88(puVar1);
  }
  return 0xffffffff;
}


