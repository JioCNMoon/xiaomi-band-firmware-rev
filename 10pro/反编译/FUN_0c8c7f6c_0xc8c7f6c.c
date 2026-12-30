// FUN_0c8c7f6c @ 0xc8c7f6c  (thumb)

void FUN_0c8c7f6c(int *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (*(code **)(*param_1 + 0xb4) == (code *)&UNK_0c9845b5) {
    lVar2 = *(longlong *)(param_1 + 0x8e);
  }
  else {
    lVar2 = (**(code **)(*param_1 + 0xb4))();
  }
  if (lVar2 != -1) {
    uVar1 = FUN_0c862400();
    link_update_timeout((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_1[0x8e],param_1[0x8f],
                        param_2);
  }
  return;
}


