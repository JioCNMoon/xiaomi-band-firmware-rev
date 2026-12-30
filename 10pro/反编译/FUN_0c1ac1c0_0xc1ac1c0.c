// FUN_0c1ac1c0 @ 0xc1ac1c0  (thumb)

undefined4 FUN_0c1ac1c0(int *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *param_2;
  iVar4 = *param_1;
  uVar2 = 0x2cb31d9c;
  if (param_3 << 0x18 < 0) {
    uVar1 = FUN_0c12a8bc(iVar4,uVar3,0x2cb34468,0x2cb31d9c,param_4);
    if ((-1 < (int)uVar1) && (uVar1 < uVar3)) {
      uVar2 = 0x2cc0f1cc;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
      goto LAB_0c1ac1d6;
    }
LAB_0c1ac2e2:
    uVar2 = 0xffffd680;
  }
  else {
LAB_0c1ac1d6:
    if (param_3 << 0x19 < 0) {
      uVar1 = FUN_0c12a8bc(iVar4,uVar3,0x2cb34478,uVar2,param_4);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0c1ac2e2;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
      uVar2 = 0x2cc0f1cc;
    }
    if (param_3 << 0x1a < 0) {
      uVar1 = FUN_0c12a8bc(iVar4,uVar3,0x2cb34488,uVar2,param_4);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0c1ac2e2;
      uVar2 = 0x2cc0f1cc;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    if (param_3 << 0x1b < 0) {
      uVar1 = FUN_0c12a8bc(iVar4,uVar3,0x2cb34490,uVar2,param_4);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0c1ac2e2;
      uVar2 = 0x2cc0f1cc;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    if (param_3 << 0x1c < 0) {
      uVar1 = FUN_0c12a8bc(iVar4,uVar3,0x2cb344a4,uVar2,param_4);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0c1ac2e2;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
      uVar2 = 0x2cc0f1cc;
    }
    if (param_3 << 0x1d < 0) {
      uVar1 = FUN_0c12a8bc(iVar4,uVar3,0x2cb344b0,uVar2);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0c1ac2e2;
      uVar2 = 0x2cc0f1cc;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    if (param_3 << 0x1e < 0) {
      uVar1 = FUN_0c12a8bc(iVar4,uVar3,0x2cb344bc,uVar2);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0c1ac2e2;
      uVar2 = 0x2cc0f1cc;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    if (param_3 << 0x1f < 0) {
      uVar1 = FUN_0c12a8bc(iVar4,uVar3,0x2cb344c8,uVar2);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0c1ac2e2;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    uVar2 = 0;
    *param_2 = uVar3;
    *param_1 = iVar4;
  }
  return uVar2;
}


