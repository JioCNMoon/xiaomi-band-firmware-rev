// FUN_0c5df80e @ 0xc5df80e  (thumb)

void FUN_0c5df80e(int param_1,int param_2)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (param_1 == 1) {
    iStack_18 = 5;
    FUN_0c54f0a8(param_2,uRam2cdbc564,5,1000000);
    return;
  }
  if (param_1 != 2) {
    iStack_18 = param_1;
    FUN_0ca4ef40(4,0,0x2cc3da48,0x2cc3d9e4);
    return;
  }
  uStack_20 = uRam2cdbc564;
  uStack_1c = 5;
  (**(code **)(**(int **)(param_2 + 4) + 0x18))(*(int **)(param_2 + 4),param_2,&uStack_20,5,0);
  return;
}


