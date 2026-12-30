// FUN_0c333bbc @ 0xc333bbc  (thumb)

void FUN_0c333bbc(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c071170(8);
    *puVar1 = *puVar3;
    puVar1[1] = puVar3;
    FUN_0c31a1a8(puVar3[2],*param_1);
    puVar3[2] = 0;
    uVar2 = FUN_0c4288ec(uRam200d5140,3000,0x2a,&UNK_0c3b3d27,puVar1,0);
    *(undefined4 *)(param_1 + 6) = uVar2;
  }
  return;
}


