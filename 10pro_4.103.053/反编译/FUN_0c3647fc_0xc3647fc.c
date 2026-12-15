// FUN_0c3647fc @ 0xc3647fc  (thumb)

undefined4 FUN_0c3647fc(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)bRam20102d60;
  if (uVar3 == 0) {
    bRam20102d61 = bRam20102d60;
    uRam20102d68 = uVar3;
    uRam20102d64 = FUN_0c351048(8);
    uRam20102d6c = 0x20102d6c;
    piRam20102d70 = (int *)0x20102d6c;
    uRam20102d74 = 0x20102d74;
    uRam20102d78 = 0x20102d74;
    uRam20102d7c = 0x20102d7c;
    uRam20102d80 = 0x20102d7c;
    iVar2 = FUN_0c360a58();
    piVar1 = piRam20102d70;
    if (iVar2 != 0) {
      *(int **)(uRam20102d6c + 4) = piRam20102d70;
      iVar2 = uRam20102d6c;
      *piRam20102d70 = uRam20102d6c;
      uRam20102d6c = uVar3;
      piRam20102d70 = (int *)uVar3;
      (*param_1)(6,0,iVar2,piVar1,param_4);
      return 1;
    }
    bRam20102d60 = 1;
    (*param_1)(6);
  }
  else {
    (*param_1)(6,1,param_3,param_4,param_4);
  }
  return 0;
}


