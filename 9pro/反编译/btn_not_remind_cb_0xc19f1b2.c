// btn_not_remind_cb @ 0xc19f1b2  (thumb)

void btn_not_remind_cb(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1 + 0x14); iVar2 != param_1 + 0x10; iVar2 = *(int *)(iVar2 + 4)) {
    pcVar1 = *(code **)(**(int **)(iVar2 + 8) + 0x18);
    (*pcVar1)(*(int **)(iVar2 + 8),*(undefined1 *)(param_2 + 0x70),param_3,pcVar1,param_4);
  }
  return;
}


