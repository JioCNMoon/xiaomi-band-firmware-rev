//  @ 0xc4c1244  (thumb)

undefined4 FUN_0c4c1244(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float fVar5;
  
  iVar1 = param_1;
  puVar2 = (undefined4 *)(param_2 + 4);
  do {
    puVar3 = puVar2 + 1;
    uVar4 = func_0x0c4c14e8(0x447a0000,0x41c80000,0x41c80000,*puVar2);
    *(undefined4 *)(iVar1 + 0x20) = uVar4;
    uVar4 = func_0x0c4c14e8(0x447a0000,0x41c80000,0x41c80000,puVar2[3]);
    *(undefined4 *)(iVar1 + 0x24) = uVar4;
    uVar4 = func_0x0c4c14d0(2,0,0,puVar2[0xc]);
    fVar5 = *(float *)(iVar1 + 0x20) / *(float *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x28) = uVar4;
    *(char *)(iVar1 + 0x45) = (0.0 < fVar5) * (char)(int)fVar5;
    iVar1 = iVar1 + 0x28;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)(param_2 + 0x10));
  uVar4 = func_0x0c4c14d0(6,0,0,*(undefined4 *)(param_2 + 0x40));
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  func_0x0c486028(*(undefined4 *)(param_1 + 0x24));
  func_0x0c486028(*(undefined4 *)(param_1 + 0x20));
  FUN_0c4be830(0x5b,0x2c7af37c);
  return 0;
}


