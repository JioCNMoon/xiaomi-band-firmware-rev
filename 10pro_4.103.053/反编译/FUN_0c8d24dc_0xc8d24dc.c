// FUN_0c8d24dc @ 0xc8d24dc  (thumb)

undefined4 FUN_0c8d24dc(undefined4 *param_1,uint param_2,code *param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char acStack_29 [5];
  
  puVar1 = (uint *)FUN_0c8d22fc();
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc9c68,0x2cc66bd0,0x2cdff804);
  }
  else {
    uVar5 = puVar1[1];
    if (uVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc9c8c,0x2cc66bd0,0x2cdff804);
    }
    else {
      if (*puVar1 == 0) {
LAB_0c8d25c4:
        FUN_0ca57f88(uVar5);
        FUN_0ca57f88(puVar1);
        return 0;
      }
      uVar4 = *(undefined4 *)(uVar5 + 8);
      if (param_1 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cccc060,0x2cc66bd0,0x2cdffa44);
      }
      else {
        uVar3 = 0;
        while (iVar2 = FUN_0c8cb63c(*param_1,uVar4,acStack_29), -1 < iVar2) {
          if (acStack_29[0] == '\x06') {
            iVar2 = FUN_0c8cad34(param_1[1],param_2 & 0xff,uVar4);
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc7a44,0x2cc66bd0,0x2cdff804);
              goto LAB_0c8d258e;
            }
            iVar2 = (*param_3)(param_2,uVar5,iVar2,param_4);
            if (iVar2 < 0) {
              FUN_0c8cae6c(param_1[1],param_2,uVar4);
              goto LAB_0c8d258e;
            }
            FUN_0c8cae6c(param_1[1],param_2,uVar4);
          }
          uVar3 = uVar3 + 1;
          if (*puVar1 <= uVar3) {
            uVar5 = puVar1[1];
            if (uVar5 == 0) {
              FUN_0ca57f88(puVar1);
              return 0;
            }
            goto LAB_0c8d25c4;
          }
          uVar4 = *(undefined4 *)(uVar5 + 0x1c);
          uVar5 = uVar5 + 0x14;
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


