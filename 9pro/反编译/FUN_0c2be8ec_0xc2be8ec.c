//  @ 0xc2be8ec  (thumb)

void FUN_0c2be8ec(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  if (0x25 < param_4) {
    param_3 = param_3 + 1;
  }
  if ((short)((*(short *)(param_2 + 0x1a) + 1) - *(short *)(param_2 + 0x16)) < 0x26) {
    if (param_3 == 0) goto LAB_0c2be7c2;
  }
  else {
    param_3 = param_3 + 1;
  }
  func_0x0c1baf58(*unaff_r6,0x148,(int)(short)((short)param_3 * 0x25 + 0x2b2));
LAB_0c2be7c2:
  FUN_0c2bc238();
  func_0x0c1bc8b8(uRam200cfe10,*unaff_r6,0xe,0);
  func_0x0c1bc8b8(uRam200cf828,uRam200cfe10,0xe,0);
  func_0x0c1dbc38(uRam200cf8c8,*unaff_r4,0);
  func_0x0c1e4450(uRam200cf8cc,0x2c7af0ac,*unaff_r4);
  func_0x0c1e4450(uRam200cfe68,0x2c7af0ac,unaff_r4[1]);
  func_0x0c1bafe2(uRam200cf8cc,2,0,0xe0);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[3]);
  func_0x0c068350(0x200cfca2,0x80,uVar1,unaff_r4[3]);
  func_0x0c1e3e08(*(undefined4 *)(unaff_r5 + 8),0x200cfca2);
  if (unaff_r4[2] == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(*(undefined4 *)(unaff_r5 + 0xc),uVar1);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[5]);
  func_0x0c068350(0x200cfd38,0x80,uVar1,unaff_r4[5]);
  func_0x0c1e3e08(*(undefined4 *)(unaff_r5 + 0x18),0x200cfd38);
  if (unaff_r4[4] == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(*(undefined4 *)(unaff_r5 + 0x1c),uVar1);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[7]);
  func_0x0c068350(0x200cf90a,0x80,uVar1,unaff_r4[7]);
  func_0x0c1e3e08(*(undefined4 *)(unaff_r5 + 0x28),0x200cf90a);
  if (unaff_r4[6] == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(*(undefined4 *)(unaff_r5 + 0x2c),uVar1);
  return;
}


