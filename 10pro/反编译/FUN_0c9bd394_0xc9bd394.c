// FUN_0c9bd394 @ 0xc9bd394  (thumb)

undefined4 FUN_0c9bd394(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0c130d20(3,0x2ccaf058,0x2cb8991c,0x2cdbc10c);
  }
  else {
    iVar4 = iRam2013fe6c + 0x70;
    for (iVar2 = *(int *)(iRam2013fe6c + 0x74); iVar4 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      iVar1 = func_0x0ca00a48(iVar2 + 8,param_1);
      if (iVar1 == 0) {
        uVar3 = (uint)*(byte *)(iVar2 + 0x88);
        if (uVar3 < 3) {
          FUN_0c12a8bc(param_2,param_3,0x2ccae458,*(undefined4 *)(uVar3 * 4 + 0x2013fe4c),param_1,0x2ccaecb8);
          return 0;
        }
        goto LAB_0c9bd3fe;
      }
    }
    uVar3 = 3;
LAB_0c9bd3fe:
    FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc10c,uVar3);
  }
  return 0xffffffff;
}


