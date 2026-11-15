/* getApkStatus @ 0xc2fc43e */

undefined4 getApkStatus(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined1 unaff_r8;
  
  puVar1 = (undefined1 *)func_0x0c139090(param_3);
  if (puVar1 == (undefined1 *)0x0) {
    uVar3 = 3;
  }
  else {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(unaff_r7 + 0x20);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    puVar1[0xc] = (char)param_3;
    *(undefined4 *)(puVar1 + 8) = uVar3;
    *puVar1 = unaff_r8;
    *(undefined2 *)(puVar1 + 2) = param_2;
    func_0x0c4c8e04(puVar1 + 0xd,param_4,param_3);
    iVar2 = func_0x0c757fa0(puVar1,1);
    if (iVar2 != 0) {
      func_0x0c13904c(puVar1);
      return 1;
    }
    func_0x0c13904c(puVar1);
    uVar3 = 0;
  }
  return uVar3;
}

