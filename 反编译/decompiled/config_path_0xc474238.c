/* config_path @ 0xc474238 */

void config_path(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  *(short *)(unaff_r4 + 0x3a) = (short)param_1;
  if (unaff_r4 != 0xb8) {
    func_0x0c130d74(6,uRam0c474280,uRam0c47427c,uRam0c474278);
    if ((param_2 != 0) && (param_1 != 0)) {
      func_0x0c130d74(6,uRam0c474288,uRam0c474284,uRam0c474278,param_2);
      func_0x0c4c7afc(param_2);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    return;
  }
  func_0x0c4c94e4();
  func_0x0c4c8884();
  uVar1 = func_0x0c9884c8();
  func_0x0c4c867c(uVar1,0x144,0x58);
  *(undefined2 *)(unaff_r7 + 2) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
  func_0x0c4c8ac4(uVar1,unaff_r7[2],0);
  func_0x0c4c8f44(uVar1);
  *(undefined2 *)(unaff_r7 + 1) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 6) = 0x22;
  func_0x0c988564(uVar1,unaff_r7[1]);
  func_0x0c3ffc30(uVar1,0);
  uVar2 = func_0x0c125c8c(uRam0c47422c);
  func_0x0c9886dc(uVar1,uVar2);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c988608(uVar1,*unaff_r7);
  func_0x0c4c89b4(uVar1,2);
  func_0x0c4c8444(uVar1,uRam0c474230,7,0);
  return;
}

