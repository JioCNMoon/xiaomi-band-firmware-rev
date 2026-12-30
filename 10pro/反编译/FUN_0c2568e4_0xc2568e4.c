// FUN_0c2568e4 @ 0xc2568e4  (thumb)

void FUN_0c2568e4(int param_1,int param_2)

{
  code *pcVar1;
  
  *(int *)(param_1 + 0x18) = param_2;
  FUN_0c250408(param_2 + 0x1e8,*(undefined4 *)(param_2 + 0x1ec),param_1,param_1 + 0x28);
  if ((*(int *)(param_2 + 0x1c4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_2 + 0x1c4) + 0x3c), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2);
  }
  FUN_0c239c54(param_2,param_1);
  return;
}


