// FUN_0c74bfcc @ 0xc74bfcc  (thumb)

void FUN_0c74bfcc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (param_3 == param_4) {
    if (*(char *)(unaff_r5 + 1) == '\0') {
      puVar1 = (undefined1 *)ctrl_data_init(1);
      *(undefined4 *)(unaff_r4 + 0x14) = 0x8878c20;
      *puVar1 = 1;
      FUN_0c73e50c();
      status_init();
      return;
    }
    *(undefined1 *)(param_1 + 8) = 0;
  }
  FUN_0c74bee4(param_1,1);
  status_init();
  return;
}


