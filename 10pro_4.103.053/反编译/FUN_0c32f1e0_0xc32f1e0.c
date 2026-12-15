// FUN_0c32f1e0 @ 0xc32f1e0  (thumb)

undefined4 FUN_0c32f1e0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [32];
  int iStack_58;
  int iStack_54;
  
  iVar1 = FUN_0ca27958(*(undefined4 *)(param_1 + 8),auStack_78);
  if (iVar1 == 0) {
    uVar3 = 0;
    if (iStack_58 == 1 && iStack_54 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
    }
    else {
      *param_2 = iStack_58;
      param_2[1] = iStack_54;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x14) = *puVar2;
  }
  return uVar3;
}


