// FUN_0c12d6b2 @ 0xc12d6b2  (FUN_0c3a2658)

void FUN_0c12d6b2(undefined4 param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  
  puVar1 = (uint *)func_0x0c124180(0x2cb2a230,0x31,param_1);
  if (puVar1 != (uint *)0x0) {
    uVar3 = *puVar1;
    *puVar1 = uVar3 + 1;
    puVar1[1] = puVar1[1] + (uint)(0xfffffffe < uVar3);
    return;
  }
  puVar2 = (undefined8 *)func_0x0c124180(0x2cb2a230,0x28,0);
  *puVar2 = 0;
  *(undefined **)(puVar2 + 1) = &UNK_0c1ed6c5;
  *(undefined **)((int)puVar2 + 0xc) = &UNK_0c1ed69d;
  *(undefined **)(puVar2 + 2) = &UNK_0c1ed71d;
  return;
}


