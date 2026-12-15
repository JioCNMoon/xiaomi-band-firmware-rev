// FUN_0c5ea89c @ 0xc5ea89c  (thumb)

undefined4
FUN_0c5ea89c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_98 [132];
  
  FUN_0ca46938(auStack_98,0x7f,0x2cc3f6e0,param_5,uRam200d7ab4);
  iVar1 = FUN_0ca284b8(auStack_98,0x406,0x1b4);
  param_1[1] = iVar1;
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3f6ec,0x2cc3f418,0x2cbd85ac,*puVar3);
LAB_0c5ea91a:
    uVar2 = 0xffffffff;
  }
  else {
    if (*param_1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc3f744,0x2cc3f418,0x2cbd85ac);
    }
    else {
      iVar1 = FUN_0cacf430(*param_1,1,param_3,param_4,1);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc3f718,0x2cc3f418,0x2cbd85ac,iVar1);
        goto LAB_0c5ea91a;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


