// FUN_0c4f5d70 @ 0xc4f5d70  (thumb)

void FUN_0c4f5d70(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_2 + 8);
  puVar1 = (undefined4 *)FUN_0ca57fd4(4);
  uVar2 = *puVar3;
  *(undefined4 **)(param_1 + 8) = puVar1;
  *puVar1 = uVar2;
  return;
}


