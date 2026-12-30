// FUN_0c34d7e4 @ 0xc34d7e4  (thumb)

undefined4 FUN_0c34d7e4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (iRam200d55ec == 0) {
    iRam200d55ec = 0x200a14d0;
  }
  while (iVar1 = FUN_0c45eba4(param_2,param_3,0x2c65c268,0x200ad7d4,0,1), iVar1 != -1) {
    if (iVar1 == 0x68) goto LAB_0c34d834;
  }
  if (param_2 < 2) goto LAB_0c34d824;
  puVar3 = (undefined4 *)0x2c7097f4;
  iVar1 = -1;
  do {
    iVar2 = func_0x0c434c78(*puVar3,*(undefined4 *)(param_3 + 4));
    if ((iVar2 == 0) && ((code *)puVar3[1] != (code *)0x0)) {
      iVar1 = (*(code *)puVar3[1])(param_1,param_2 + -2,param_3 + 8);
    }
    puVar3 = puVar3 + 3;
  } while (puVar3 != (undefined4 *)0x2c7099e0);
  if (iVar1 < 0) {
LAB_0c34d824:
    http_code(0x2c7035cd,*(undefined4 *)(param_3 + 4));
LAB_0c34d834:
    fontSize();
  }
  return 0;
}


