/* algo_gnss_sport @ 0xc5edc60 */

undefined4 algo_gnss_sport(int param_1)

{
  undefined1 auStack_50 [68];
  
  if (param_1 != 0) {
    func_0x0c4c89d4(auStack_50,0,0x40);
    func_0x0c12a910(auStack_50,0x40,uRam0c5edca8,param_1);
    func_0x0c1803ec(auStack_50);
    func_0x0c5ed2f0(uRam0c5edcac,param_1);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5edcb0);
  return 0;
}

