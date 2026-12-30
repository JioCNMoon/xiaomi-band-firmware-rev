// FUN_0c508190 @ 0xc508190  (thumb)

void FUN_0c508190(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 unaff_r4;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined1 *puStack_28;
  
  *(char *)(param_2 + 0x13) = (char)(param_4 >> 0xd);
  *(undefined1 *)(param_2 + 0x17) = 0x11;
  uStack_38 = 4;
  uRam00000028 = unaff_r4;
  func_0x0c4c8980(auStack_34,0,0x2c);
  uStack_30 = 0x440001;
  puStack_28 = (undefined1 *)&uStack_38;
  (*pcRam200eb6ec)(auStack_34);
  return;
}


