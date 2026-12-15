// app_file_upload_close @ 0xc84d868  (thumb)

void app_file_upload_close(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x18) != 0)) &&
     (iVar1 = *(int *)(*(int *)(iVar2 + 0x18) + 0x42c), iVar1 != 0)) {
    if (*(code **)(iVar1 + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c84d888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x28))(iVar1,iVar2,0);
      return;
    }
    return;
  }
  return;
}


