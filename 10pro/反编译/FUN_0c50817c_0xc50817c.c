// FUN_0c50817c @ 0xc50817c  (thumb)

void FUN_0c50817c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 unaff_r4;
  uint unaff_r6;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined1 *puStack_28;
  
  *(undefined1 *)(param_2 + 0x17) = unaff_r4;
  uRam00000028 = (undefined1)(unaff_r6 >> 0x18);
  *(undefined1 *)((unaff_r6 >> 0xc) + 0x17) = uRam00000028;
  *(char *)(param_2 + 0x13) = (char)(param_4 >> 0xd);
  *(undefined1 *)(param_2 + 0x17) = 0x11;
  uStack_38 = 4;
  func_0x0c4c8980(auStack_34,0,0x2c);
  uStack_30 = 0x440001;
  puStack_28 = (undefined1 *)&uStack_38;
  (*pcRam200eb6ec)(auStack_34);
  return;
}


