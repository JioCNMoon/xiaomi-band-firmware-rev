// FUN_0c75337a @ 0xc75337a  (thumb)

void FUN_0c75337a(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  int iVar1;
  
  if (*(char *)(param_3 + 1) == '\x02') {
    iVar1 = 1;
  }
  else {
    iVar1 = (uint)(*(char *)(param_3 + 1) == '\x03') << 1;
  }
  (*param_4)(iVar1);
  return;
}


