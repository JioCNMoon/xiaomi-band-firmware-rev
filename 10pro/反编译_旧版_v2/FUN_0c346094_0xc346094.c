// FUN_0c346094 @ 0xc346094  (FUN_0c3a2658)

undefined4 FUN_0c346094(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb6c5c0,0x39a,0);
  }
  else {
    func_0x0c130d20(6,0x2cb6c610,*param_3);
    param_4 = 5000;
    uVar1 = *param_3;
    if (uVar1 < 0x1389) {
      iVar2 = 0;
      goto LAB_0c3460e2;
    }
    param_4 = 10000;
    if (10000 < uVar1) {
      param_4 = 20000;
      if (uVar1 < 0x4e21) {
        iVar2 = 2;
      }
      else {
        param_4 = 40000;
        if (uVar1 < 0x9c41) {
          iVar2 = 3;
        }
        else {
          param_4 = 100000;
          if (100000 < uVar1) {
            *(undefined4 *)(param_1 + 0x28) = 100000;
            *(undefined1 *)(param_1 + 0x59) = 0;
            return 0;
          }
          iVar2 = 4;
        }
      }
      goto LAB_0c3460e2;
    }
  }
  iVar2 = 1;
LAB_0c3460e2:
  *(undefined4 *)(param_1 + 0x28) = param_4;
  *(undefined1 *)(param_1 + 0x59) = *(undefined1 *)(iVar2 * 8 + 0x2cd08f6c);
  return 0;
}


