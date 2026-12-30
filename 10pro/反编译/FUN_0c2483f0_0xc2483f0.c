// FUN_0c2483f0 @ 0xc2483f0  (thumb)

void FUN_0c2483f0(int param_1,int param_2)

{
  code *pcVar1;
  
  if (*(int *)(param_2 + 0xc) != 0) {
    (**(code **)(param_1 + 0xc))();
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  pcVar1 = pcRam200c9aec;
  *(undefined4 *)(param_2 + 0x10) = 0;
  (*pcVar1)(param_2);
  return;
}


