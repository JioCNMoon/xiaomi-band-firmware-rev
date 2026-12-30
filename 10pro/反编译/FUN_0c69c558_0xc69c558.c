// FUN_0c69c558 @ 0xc69c558  (thumb)

void FUN_0c69c558(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x2950) + 4);
    iVar4 = (int)cRam2cd5489a;
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0671,iVar4,0x2ccd0686,
                 *(undefined2 *)(*(int *)(param_1 + 0x2950) + 2));
    for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[7]) {
      uVar1 = *puVar3;
      uVar2 = puVar3[1];
      uVar5 = FUN_0c67ddfc(puVar3[5]);
      uVar6 = FUN_0c67ddfc(puVar3[6]);
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0689,iVar4,0x2ccd0686,(int)*(short *)(param_1 + 0x2958),
                   *(undefined2 *)(param_1 + 0x292c),*(undefined1 *)(puVar3 + 2),
                   *(undefined2 *)(puVar3 + 4),*(undefined2 *)(puVar3 + 3),
                   *(undefined2 *)((int)puVar3 + 10),*(undefined1 *)((int)puVar3 + 0x12),uVar6,uVar5
                   ,uVar2,uVar1);
    }
                    /* WARNING: Could not recover jumptable at 0x0c69c5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x40))
              (1,*(undefined4 *)(param_1 + 0x2950),*(undefined4 *)(param_1 + 0x44));
    return;
  }
  return;
}


