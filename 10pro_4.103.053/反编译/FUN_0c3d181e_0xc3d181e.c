// FUN_0c3d181e @ 0xc3d181e  (thumb)

undefined4 *
FUN_0c3d181e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_25;
  undefined4 auStack_24 [2];
  
  cStack_25 = (char)param_4;
  auStack_24[0] = param_4;
  uVar1 = FUN_0c3a09f4();
  iVar2 = FUN_0c3a09a0(param_1);
  if (iVar2 == 0) {
    FUN_0c3cee8c(3,0x2cc15c44,0x2cc15d80,0x769);
  }
  else {
    iVar6 = *(int *)(iVar2 + 0x10);
    iVar5 = iVar6 * 2 + 1;
    iVar3 = FUN_0ca57fd4(iVar5);
    if (iVar3 == 0) {
      FUN_0c3cee8c(3,0x2cc15db4,0x2cc15d80,0x772);
    }
    else {
      iVar2 = FUN_0c3cef40(param_5,*(undefined4 *)(iVar2 + 0xc),iVar6,iVar3,iVar5,auStack_24,
                           &cStack_25);
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
        if (cStack_25 == '\0') {
          FUN_0c3a0170(&uStack_30,uVar1,iVar3,auStack_24[0],1);
        }
        else {
          FUN_0c3a0150(&uStack_30,uVar1,iVar3,auStack_24[0]);
        }
        *puVar4 = uStack_30;
        puVar4[1] = uStack_2c;
        FUN_0ca57f88(iVar3);
        return puVar4;
      }
      FUN_0c3cee8c(3,0x2cc15e18,0x2cc15d80,0x778);
      FUN_0ca57f88(iVar3);
    }
  }
  return (undefined4 *)0x0;
}


