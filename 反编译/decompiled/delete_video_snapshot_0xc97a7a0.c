/* delete_video_snapshot @ 0xc97a7a0 */

void delete_video_snapshot
               (undefined2 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  *(short *)(param_2 + 0x3c) = (short)unaff_r4;
  *(undefined2 *)(unaff_r4 + 0x38) = param_1;
  uVar2 = param_4[1];
  iVar1 = func_0x0c130890(param_5,uRam0c97a7e4,param_3,*param_4);
  if (iVar1 != 0) {
    func_0x0c97a680(1,uRam0c97a7ec,uRam0c97a7e8,0x32,param_5,param_6,uVar2);
    return;
  }
  func_0x0c97a65c(3,uRam0c97a7f0,uRam0c97a7e8,0x2e);
  return;
}

