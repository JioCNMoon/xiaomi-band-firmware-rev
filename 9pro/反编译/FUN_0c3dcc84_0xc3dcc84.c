//  @ 0xc3dcc84  (thumb)

int * FUN_0c3dcc84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_0c3db62c();
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[1];
    while (iVar3 != 0) {
      iVar4 = *(int *)(*piVar1 + iVar3 + 4);
      pcVar2 = *(code **)(iVar3 + 0x38);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(iVar3,*(undefined4 *)(iVar3 + 0x54),param_3,pcVar2,param_4);
      }
      FUN_0c3dcb1c(iVar3);
      func_0x0c1d7ece(piVar1,iVar3);
      func_0x0c1d8498(iVar3);
      iVar3 = iVar4;
    }
    func_0x0c1d7ece(0x200a406c,piVar1);
    func_0x0c1d8498(piVar1);
    piVar1 = (int *)0x1;
  }
  return piVar1;
}


