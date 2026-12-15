// FUN_0ca9ab9c @ 0xca9ab9c  (thumb)

undefined4 FUN_0ca9ab9c(int *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *param_2;
  iVar4 = *param_1;
  uVar2 = 0x2ccef414;
  if (param_3 << 0x18 < 0) {
    uVar1 = FUN_0ca46938(iVar4,uVar3,0x2cd05540,0x2ccef414,param_4);
    if ((-1 < (int)uVar1) && (uVar1 < uVar3)) {
      uVar2 = 0x2cbdab6c;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
      goto LAB_0ca9abb2;
    }
LAB_0ca9acbe:
    uVar2 = 0xffffd680;
  }
  else {
LAB_0ca9abb2:
    if (param_3 << 0x19 < 0) {
      uVar1 = FUN_0ca46938(iVar4,uVar3,0x2cd05550,uVar2,param_4);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0ca9acbe;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
      uVar2 = 0x2cbdab6c;
    }
    if (param_3 << 0x1a < 0) {
      uVar1 = FUN_0ca46938(iVar4,uVar3,0x2cd05560,uVar2,param_4);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0ca9acbe;
      uVar2 = 0x2cbdab6c;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    if (param_3 << 0x1b < 0) {
      uVar1 = FUN_0ca46938(iVar4,uVar3,0x2cd05568,uVar2,param_4);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0ca9acbe;
      uVar2 = 0x2cbdab6c;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    if (param_3 << 0x1c < 0) {
      uVar1 = FUN_0ca46938(iVar4,uVar3,0x2cd0557c,uVar2,param_4);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0ca9acbe;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
      uVar2 = 0x2cbdab6c;
    }
    if (param_3 << 0x1d < 0) {
      uVar1 = FUN_0ca46938(iVar4,uVar3,0x2cd05588,uVar2);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0ca9acbe;
      uVar2 = 0x2cbdab6c;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    if (param_3 << 0x1e < 0) {
      uVar1 = FUN_0ca46938(iVar4,uVar3,0x2cd05594,uVar2);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0ca9acbe;
      uVar2 = 0x2cbdab6c;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    if (param_3 << 0x1f < 0) {
      uVar1 = FUN_0ca46938(iVar4,uVar3,0x2cd055a0,uVar2);
      if (((int)uVar1 < 0) || (uVar3 <= uVar1)) goto LAB_0ca9acbe;
      uVar3 = uVar3 - uVar1;
      iVar4 = iVar4 + uVar1;
    }
    uVar2 = 0;
    *param_2 = uVar3;
    *param_1 = iVar4;
  }
  return uVar2;
}


