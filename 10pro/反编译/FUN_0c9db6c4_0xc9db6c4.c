// FUN_0c9db6c4 @ 0xc9db6c4  (thumb)

void FUN_0c9db6c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = func_0x0ca00358(0x2cdbfb20);
  if ((iVar1 == 1) && (iVar1 = func_0x0ca01068(param_2), iVar1 == 0x47)) {
    piVar2 = (int *)func_0x0ca00b80(param_2);
    func_0x0ca004b0(param_2);
    uVar3 = func_0x0ca00e20();
    iVar1 = func_0x0ca013c8(param_2);
    uVar3 = uVar3 & 0xff;
    *(undefined2 *)(*(int *)(*(int *)(iVar1 + 0x34) + 4) + uVar3 * 2) = *(undefined2 *)(*piVar2 + 2)
    ;
    *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x34) + 8) + uVar3 * 4) = *(undefined4 *)(*piVar2 + 4)
    ;
    *(int *)(*(int *)(*(int *)(iVar1 + 0x34) + 0xc) + uVar3 * 4) = piVar2[1];
    return;
  }
  return;
}


