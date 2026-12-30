// FUN_0c3947d4 @ 0xc3947d4  (thumb)

undefined4 FUN_0c3947d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_418 [1024];
  
  iVar1 = aKz(param_1,0x2cb64d10);
  iVar2 = aKz(param_2,0x2cb768f0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb76904,0x2cb767a4);
    if (iVar2 != 0) {
      uVar5 = 0xffffffff;
      goto LAB_0c394824;
    }
  }
  else {
    if (iVar2 != 0) {
      while (iVar4 = FUN_0c12afd0(auStack_418,1,0x400,iVar1), iVar4 != 0) {
        iVar3 = FUN_0c12b54c(auStack_418,1,iVar4,iVar2);
        if (iVar3 != iVar4) {
          FUN_0c130d20(3,0x2cb768f4,0x2cb767a4);
        }
      }
      FUN_0c12aea0(iVar1);
      uVar5 = 0;
LAB_0c394824:
      FUN_0c12aea0(iVar2);
      goto LAB_0c39482a;
    }
    FUN_0c130d20(3,0x2cb76904,0x2cb767a4);
    FUN_0c12aea0(iVar1);
  }
  uVar5 = 0xffffffff;
LAB_0c39482a:
  hostname(param_1);
  return uVar5;
}


