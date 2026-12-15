// FUN_0c4f5ac4 @ 0xc4f5ac4  (thumb)

void FUN_0c4f5ac4(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_2 + 8);
  puVar1 = (undefined4 *)FUN_0ca57fd4(8);
  uVar3 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined4 **)(param_1 + 8) = puVar1;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  return;
}


