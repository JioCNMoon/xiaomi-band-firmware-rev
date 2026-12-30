// FUN_0c119100 @ 0xc119100  (thumb)

void FUN_0c119100(undefined4 param_1,undefined4 param_2,int param_3,ushort param_4)

{
  int unaff_r7;
  
  *(ushort *)(param_3 + 0x4a) = param_4 & 0xffdf;
  if ((param_4 & 0x40) == 0) {
    *(undefined2 *)(unaff_r7 + 4) = 0;
    *(undefined1 *)(unaff_r7 + 6) = 1;
    media_data_update_process(8,unaff_r7 + 4);
    FUN_0c44e380();
    FUN_0c118b20();
  }
  return;
}


