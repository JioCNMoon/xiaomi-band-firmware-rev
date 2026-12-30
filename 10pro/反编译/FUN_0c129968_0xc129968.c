// FUN_0c129968 @ 0xc129968  (thumb)

undefined4 FUN_0c129968(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 0x16;
  }
  iVar1 = FUN_0c12a288(param_1,0);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(undefined2 *)(param_1 + 0x10) = 0;
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  return *puVar2;
}


