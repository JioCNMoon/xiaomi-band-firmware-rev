// FUN_0c9f4854 @ 0xc9f4854  (thumb)

undefined4 FUN_0c9f4854(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0cbbb510(param_2,0,0x68,param_4,param_4);
  iVar1 = func_0x0cbbb310(param_1,0x2ccf48ac);
  if ((iVar1 == 0) || (iVar1 = func_0x0cbbb310(param_1,0x2ccf7934), iVar1 == 0)) {
    uVar4 = 0x4124;
LAB_0c9f4876:
    uVar2 = 0;
    *(undefined4 *)(param_2 + 8) = uVar4;
  }
  else {
    iVar1 = 0;
    do {
      uVar2 = *(undefined4 *)(iVar1 * 8 + 0x2ce258b8);
      iVar1 = iVar1 + 1;
      uVar4 = func_0x0cbbb1f8(uVar2);
      iVar3 = FUN_0ca4eea8(param_1 + 3,uVar2,uVar4);
      if (iVar3 == 0) {
        uVar4 = 0x8124;
        goto LAB_0c9f4876;
      }
    } while (iVar1 != 3);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


