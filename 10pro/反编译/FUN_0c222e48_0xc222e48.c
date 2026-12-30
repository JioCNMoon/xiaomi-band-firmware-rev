// FUN_0c222e48 @ 0xc222e48  (thumb)

undefined4
FUN_0c222e48(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  
  if (param_2 != 0) {
    *(undefined8 *)(param_2 + 0x30) = 0;
    *(int *)(param_2 + 0x24) = param_1;
    *(int *)(param_2 + 0x28) = param_6;
    *(undefined1 *)(param_2 + 4) = 6;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0xb8) = 0;
    *(undefined4 *)(param_2 + 0xcc) = 0;
    *(undefined1 *)(param_2 + 0x20) = 1;
    if (param_3 != 0) {
      if (param_6 == 0) {
        *(int *)(param_2 + 0x34) = param_3;
        *(undefined4 *)(param_2 + 0xc0) = param_4;
        *(undefined4 *)(param_2 + 0xc4) = param_5;
        FUN_0c2221ac(param_2 + 0xf0);
        return *(undefined4 *)(param_2 + 0x2c);
      }
      iVar1 = vg_font_create(param_3);
      *(int *)(param_2 + 0x34) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(param_2 + 0xc0) = param_4;
        *(undefined4 *)(param_2 + 0xc4) = param_5;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        FUN_0c221150(param_1,param_2 + 0xf0,1,&UNK_0c2e21ad,&UNK_0c2e1cd5);
        return 0;
      }
      return 0xfffffff4;
    }
    FUN_0c124180(0x2cb3eafc,0x7b0);
  }
  return 0xffffffea;
}


