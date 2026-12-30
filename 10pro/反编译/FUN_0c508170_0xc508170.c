// FUN_0c508170 @ 0xc508170  (thumb)

void FUN_0c508170(undefined1 param_1,int param_2,int param_3,uint param_4)

{
  uint *unaff_r4;
  uint unaff_r6;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined1 *puStack_28;
  
  *(undefined1 *)(param_3 + 0x17) = param_1;
  *unaff_r4 = param_4;
  unaff_r4[1] = unaff_r6;
  *(char *)(param_2 + 0x17) = (char)((uint)(unaff_r4 + 2) >> 0xc);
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


