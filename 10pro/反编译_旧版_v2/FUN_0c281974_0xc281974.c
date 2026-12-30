// FUN_0c281974 @ 0xc281974  (FUN_0c3a2658)

undefined4 FUN_0c281974(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_2 + 0x48) = 0x6f75746c;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x70) = uVar1;
  *(undefined4 *)(param_2 + 0x74) = uVar2;
  *(undefined4 *)(param_2 + 0x78) = uVar3;
  *(uint *)(param_2 + 0x7c) = *(uint *)(param_1 + 0x24) & 0xfffffffe;
  return 0;
}


