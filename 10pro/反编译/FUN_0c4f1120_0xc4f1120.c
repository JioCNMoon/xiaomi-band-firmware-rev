// FUN_0c4f1120 @ 0xc4f1120  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4f1120(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = FUN_0c125c38(uRam2cd1a6fc);
  }
  else {
    if (param_2 == 1) {
      iVar3 = 0;
    }
    else if (param_2 == 3) {
      iVar3 = 1;
    }
    else if (param_2 == 6) {
      iVar3 = 2;
    }
    else if (param_2 == 7) {
      iVar3 = 3;
    }
    else if (param_2 == 2) {
      iVar3 = 4;
    }
    else if (param_2 == 0xf) {
      iVar3 = 5;
    }
    else if (param_2 == 0xb) {
      iVar3 = 6;
    }
    else if (param_2 == 0xd) {
      iVar3 = 7;
    }
    else {
      if (param_2 != 0xe) goto LAB_0c4f115a;
      iVar3 = 8;
    }
    iVar3 = FUN_0c125c38(*(undefined4 *)(iVar3 * 8 + 0x2cd2b6a4));
  }
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cbbd2b8,0x2cb7aa24,_FUN_0c4f1230,param_2,iVar3);
    uVar1 = FUN_0c408514(param_1);
    FUN_0c408560(uVar1,0,iVar3,0,0,0,10);
    func_0x0c4c8628(uVar1,0x144,0x58);
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 9) {
      uVar2 = FUN_0c408ae0(uVar1);
      iVar3 = func_0x0c4c79b0();
      func_0x0c4c80e8(uVar2,iVar3 + 0xd);
    }
    parenleftinferior(uVar1);
    if (param_2 == 0) {
      func_0x0c4c83f0(uVar1,&UNK_0c5b2201,7,param_3);
      return uVar1;
    }
    func_0x0c4c83f0(uVar1,&UNK_0c5b0099,7,param_2);
    return uVar1;
  }
LAB_0c4f115a:
  FUN_0c130d20(3,0x2cbbd294,0x2cb7aa24,_FUN_0c4f1230,param_2);
  return 0;
}


