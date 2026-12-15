// FUN_0c3b7130 @ 0xc3b7130  (thumb)

undefined4 FUN_0c3b7130(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 != 0) {
    iVar1 = func_0x0c5975d8(param_2);
    param_2 = FUN_0ca4e878(param_2);
    iVar2 = FUN_0ca4ea60(param_2,0x2cbbc578);
    if ((iVar2 != 0) &&
       (puVar3 = (undefined1 *)FUN_0ca4edf8(iVar2 + 5,0x2f), puVar3 != (undefined1 *)0x0)) {
      *puVar3 = 0;
      iVar2 = FUN_0ca4ea60(puVar3 + 1,param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + -1) = 0;
        iVar4 = func_0x0c5975d8(param_1);
        iVar2 = iVar2 + iVar4 + 1;
        if (iVar1 < iVar2 - param_2) {
          iVar2 = 0x2ccef414;
        }
        uVar5 = FUN_0ca57fd4(0x100);
        FUN_0ca46938(uVar5,0x100,0x2cc102dc,puVar3 + 1,iVar2);
        FUN_0ca57f88(param_2);
        return uVar5;
      }
    }
  }
  FUN_0ca57f88(param_2);
  return 0;
}


