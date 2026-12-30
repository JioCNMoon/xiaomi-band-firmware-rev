// FUN_0c304798 @ 0xc304798  (thumb)

undefined4 FUN_0c304798(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  func_0x0c4349c0(param_3,0,0x60,param_4,param_4);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
LAB_0c3047b2:
    uVar1 = 0;
    *(undefined4 *)(param_3 + 8) = 0x4124;
  }
  else {
    uVar1 = func_0x0c434888(param_2);
    for (iVar4 = 0; iVar4 < (int)(uint)bRam200d3080; iVar4 = iVar4 + 1) {
      iVar5 = iVar4 * 0xc;
      iVar2 = FUN_0c47e638(*(undefined4 *)(iRam200d307c + iVar5),param_2);
      if (iVar2 == 0) {
        pcVar3 = *(code **)(iRam200d307c + iVar5 + 4);
        if ((pcVar3 == (code *)0x0) || (pcVar3 = *(code **)(pcVar3 + 0x24), pcVar3 == (code *)0x0))
        {
          FUN_0c064b8a(0x2c6f0da3,0x428,0);
        }
        uVar1 = (*pcVar3)(param_2,param_3);
        return uVar1;
      }
      iVar2 = FUN_0c066608(*(undefined4 *)(iRam200d307c + iVar5),param_2,uVar1);
      if (iVar2 == 0) goto LAB_0c3047b2;
    }
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


