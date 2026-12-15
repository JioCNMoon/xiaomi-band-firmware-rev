// FUN_0c50078c @ 0xc50078c  (thumb)

void FUN_0c50078c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  uStack_34 = 1;
  if (param_6 + 0xbU < 0x12) {
    switch(param_6) {
    case 0:
      FUN_0c4c1928(param_2,&uStack_30,param_5,param_6);
      uVar4 = 0x1000;
      break;
    case 1:
      uStack_34 = 2;
      uStack_30 = FUN_0c4c266c(param_2,param_2,param_5,param_6,0);
      uVar4 = 0x2000;
      break;
    case 2:
    case 3:
      uVar4 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      break;
    case -7:
      uStack_34 = 5;
      uVar2 = FUN_0c4c1968(param_2,5,param_5,param_6);
      uStack_30 = FUN_0ca4e878();
      FUN_0c4c19e0(param_2,uVar2);
      uVar4 = 0x5000;
      break;
    default:
      FUN_0ca4ef40(4,0,0x2cc267a8,0x2cc26794,0x4a,param_6);
      uStack_4 = 0x2cc267d0;
      iVar3 = FUN_0ca4efc4();
      if (iVar3 != 0) {
        puStack_24 = &uStack_4;
        FUN_0c9fbb04(3,0,0x2cc267dc,&puStack_24);
      }
      return;
    case -1:
      uVar4 = 0x8000;
      uStack_30 = param_5;
      uStack_34 = 8;
    }
  }
  else {
    uStack_34 = 4;
    FUN_0c4c1958(param_2,&uStack_28,param_5,param_6);
    uStack_30 = FUN_0ca9d9fc(uStack_28,puStack_24);
    uVar4 = 0x4000;
  }
  if (param_3 == 0x111) {
    iVar3 = FUN_0c4c0fd4(param_5,param_6);
    if (iVar3 == 0) {
      uStack_30 = FUN_0c4c266c(param_2,0,param_5,param_6,0);
      uVar4 = 0x2000;
    }
  }
  else {
    if (param_3 < 0x112) {
      if ((param_3 < 0xb8) ||
         ((param_3 - 199 < 0x13 && ((int)((0x40005U >> (param_3 - 199 & 0xff)) << 0x1f) < 0))))
      goto LAB_0c500834;
    }
    else if ((param_3 == 0x112) || (param_3 == 0x118)) goto LAB_0c500834;
    iVar3 = FUN_0c4c0fec(param_5,param_6);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 != 0) {
        iVar3 = iVar3 + -8;
      }
      FUN_0c500710(param_2,&uStack_34,param_5,param_6,iVar3,param_3,&uStack_34,&uStack_30);
      uVar4 = (uStack_34 & 0xf) << 0xc;
    }
  }
LAB_0c500834:
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_3 & 0xfff | uVar4,uStack_30,uStack_2c);
  }
  return;
}


