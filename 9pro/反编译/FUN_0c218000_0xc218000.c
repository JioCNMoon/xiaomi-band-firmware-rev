//  @ 0xc218000  (thumb)

void FUN_0c218000(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int unaff_r7;
  
  cVar1 = *param_3;
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  if (cVar1 == '\0') {
    func_0x0c06b0e8(6,0x2c699c5c,0x2c6985c5,0x2c69be92);
  }
  else {
    func_0x0c4349c0(0x200cace0,0,0x40);
    func_0x0c068350(0x200cace0,0x40,0x2c699c32,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c2100ec(param_1,0x200cace0);
  }
  return;
}


