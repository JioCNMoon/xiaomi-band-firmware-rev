// alarm_get_btn_bg @ 0xc51adcc  (FUN_0c3a2658)

void alarm_get_btn_bg(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c2214e8(uRam20125700,0x20117a98,&UNK_0c5d9a05,in_r3,in_r3);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cbc4fc8,0x2cb8858c,0x2cd2d360);
  }
  uRam201181c8 = 0;
  uRam20118140 = 0;
  uRam20117a94 = 0;
  uRam20117a95 = 0;
  func_0x0c223994(uRam20125700,0x20117fe0);
  func_0x0c223994(uRam20125700,0x20117f58);
  func_0x0c223994(uRam20125700,0x20117ed0);
  func_0x0c223994(uRam20125700,0x20117e48);
  func_0x0c223994(uRam20125700,0x20117dc0);
  func_0x0c223994(uRam20125700,0x20117d38);
  func_0x0c223994(uRam20125700,0x20117cb0);
  func_0x0c223994(uRam20125700,0x20117c28);
  func_0x0c223994(uRam20125700,0x20117ba0);
  func_0x0c223994(uRam20125700,0x20117b18);
  func_0x0c981450(0x10,&UNK_0c5d646d,0,0);
  func_0x0c9b2f5c(&UNK_0c5d9879);
  iVar1 = func_0x0c31ae94(0x2cba4298,0);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cbc5008,0x2cbc4fe8,0x2cd2d360);
    func_0x0c31ae44(0x2cba4298,0);
  }
  if (iRam201181ac == 0) {
    iRam201181ac = func_0x0c9e5258(3,&UNK_0c5d6345);
  }
  func_0x0c981450(10,&UNK_0c5d6269,0);
  return;
}


