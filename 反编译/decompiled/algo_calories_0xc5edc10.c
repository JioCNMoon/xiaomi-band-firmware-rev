/* algo_calories @ 0xc5edc10 */

undefined4 algo_calories(int param_1)

{
  undefined1 auStack_90 [132];
  
  if (param_1 != 0) {
    func_0x0c4c89d4(auStack_90,0,0x80);
    func_0x0c12a910(auStack_90,0x80,uRam0c5edc58,param_1);
    func_0x0c1803ec(auStack_90);
    func_0x0c5ed2f0(uRam0c5edc5c,param_1);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5edc60);
  return 0;
}

