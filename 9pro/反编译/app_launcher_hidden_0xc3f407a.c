// app_launcher_hidden @ 0xc3f407a  (thumb)

undefined4 app_launcher_hidden(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < (uint)(*(int *)(param_1 + 0x200) - *(int *)(param_1 + 0x1fc) >> 2)) {
    uVar1 = FUN_0c3f4060();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


