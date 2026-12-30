// FUN_0c4ffd3c @ 0xc4ffd3c  (thumb)

undefined4 FUN_0c4ffd3c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c4c79e0(param_1);
  puVar6 = *(undefined4 **)(iVar1 + 0x18);
  if (puVar6 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = puVar6[1];
    uVar5 = puVar6[2];
    *param_2 = *puVar6;
    param_2[1] = uVar4;
    param_2[2] = uVar5;
    uVar5 = func_0x0c4c8310(param_1);
    uVar4 = 0;
    *param_2 = uVar5;
  }
  return uVar4;
}


