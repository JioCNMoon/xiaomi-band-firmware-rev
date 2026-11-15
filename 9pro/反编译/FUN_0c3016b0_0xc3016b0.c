//  @ 0xc3016b0  (thumb)

undefined4 FUN_0c3016b0(int param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  uint in_r12;
  int in_lr;
  byte in_CY;
  
  if ((int)(param_2 * 2 + (uint)in_CY) < (int)(uint)(param_4 < in_r12)) {
    func_0x0c06b0e8(3,0x2c6f1041,0x2c6f1cc5);
    uVar1 = 0xffffffda;
  }
  else {
    uVar3 = (in_r12 - param_3) + param_1;
    if (uVar3 < in_r12) {
      if (in_lr == 0) goto LAB_0c301710;
      iVar2 = func_0x0c0710d4(param_1,uVar3);
      while (*(int *)(unaff_r5 + 4) != iVar2) {
        func_0x0c064b8a(0x2c6f1076,0x72,0);
LAB_0c301710:
        iVar2 = func_0x0c0710bc();
      }
      uVar1 = 0;
      *(uint *)(unaff_r5 + 8) = uVar3;
    }
    else {
      if (in_lr == 0) {
        func_0x0c070790();
      }
      else {
        func_0x0c0707a4();
      }
      if (unaff_r6 != 0) {
        unaff_r6 = unaff_r6 + 0x6c;
      }
      uVar1 = func_0x0c070806(unaff_r6);
    }
  }
  return uVar1;
}


