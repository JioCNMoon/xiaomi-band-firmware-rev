//  @ 0xc08e350  (thumb)

undefined4 FUN_0c08e350(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_70 [24];
  int iStack_58;
  int iStack_54;
  
  iVar1 = func_0x0c2fe038(*(undefined4 *)(param_1 + 8),auStack_70);
  if (iVar1 == 0) {
    if (iStack_58 == 1 && iStack_54 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
    }
    else {
      *param_2 = iStack_58;
      param_2[1] = iStack_54;
    }
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar3 = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x14) = *puVar2;
  }
  return uVar3;
}


