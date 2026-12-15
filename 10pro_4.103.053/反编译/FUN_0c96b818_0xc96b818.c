// FUN_0c96b818 @ 0xc96b818  (thumb)

void FUN_0c96b818(int param_1)

{
  undefined1 auStack_128 [268];
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
            (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0c96fcb4();
  (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 8))
            (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4));
  (*(code *)**(undefined4 **)(*(int *)(param_1 + 0x70) + 8))
            (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
  FUN_0ca6c348(0,param_1 + 0x48);
  FUN_0ca6c348(0,param_1 + 0x30);
  func_0x0c596e18(auStack_128,0,0x100);
  FUN_0ca46ac0(auStack_128,0xff,0x2ccedc3c,&stack0xfffffff4);
  FUN_0ca4ef40(6,0,0x2cbc301c,0x2ce0e7d8,auStack_128);
  return;
}


