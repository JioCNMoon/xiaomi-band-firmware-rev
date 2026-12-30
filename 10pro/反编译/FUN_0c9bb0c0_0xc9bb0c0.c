// FUN_0c9bb0c0 @ 0xc9bb0c0  (thumb)

undefined4 FUN_0c9bb0c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccafc2c,0x2cb8991c,0x2cdbc38c);
  }
  else {
    iVar4 = iRam2013fe6c + 0x70;
    for (iVar2 = *(int *)(iRam2013fe6c + 0x74); iVar4 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      iVar1 = func_0x0ca00a48(iVar2 + 8,param_1);
      if (iVar1 == 0) {
        uVar3 = (uint)*(byte *)(iVar2 + 0x88);
        if (uVar3 < 3) {
          FUN_0c12a8bc(param_2,param_3,0x2ccae458,*(undefined4 *)(uVar3 * 4 + 0x2013fe4c),param_1,0x2ccaec68);
          return 0;
        }
        goto LAB_0c9bb126;
      }
    }
    uVar3 = 3;
LAB_0c9bb126:
    FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc38c,uVar3);
  }
  return 0xffffffff;
}


