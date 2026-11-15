//  @ 0xc3497c0  (thumb)

undefined4 FUN_0c3497c0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (iRam200d5604 == 0) {
    func_0x0c33995c();
    iRam200d5604 = FUN_0c34316c();
  }
  while (iVar1 = func_0x0c45eba4(param_2,param_3,0x2c65c268,0x200ad598,0,1), iVar1 != -1) {
    if (iVar1 == 0x68) goto LAB_0c349816;
  }
  if (param_2 < 2) goto LAB_0c349806;
  puVar6 = (undefined4 *)0x2c705588;
  iVar1 = -1;
  do {
    uVar4 = *(undefined4 *)(param_3 + 4);
    uVar5 = *puVar6;
    uVar2 = func_0x0c434888(uVar4);
    iVar3 = func_0x0c066608(uVar5,uVar4,uVar2);
    if ((iVar3 == 0) && ((code *)puVar6[1] != (code *)0x0)) {
      iVar1 = (*(code *)puVar6[1])(param_1,param_2 + -2,param_3 + 8);
    }
    puVar6 = puVar6 + 3;
  } while (puVar6 != (undefined4 *)0x2c7055d0);
  if (iVar1 < 0) {
LAB_0c349806:
    func_0x0c06a09c(0x2c7035cd,*(undefined4 *)(param_3 + 4));
LAB_0c349816:
    FUN_0c349788();
  }
  return 0;
}


