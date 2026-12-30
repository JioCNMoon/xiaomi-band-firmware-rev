// FUN_0c21c590 @ 0xc21c590  (thumb)

undefined4 FUN_0c21c590(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    if (((param_2 == 0) || (param_3 == (uint *)0x0)) || (*param_3 == 0)) {
      uVar3 = 0xffffffea;
    }
    else {
      iVar1 = NMkh();
      if (iVar1 == 0) {
        uVar3 = 0xfffffffe;
      }
      else {
        uVar2 = func_0x0c4c85b0();
        if (uVar2 < *param_3) {
          func_0x0c4c8db0(param_2,iVar1);
          uVar3 = 0;
          *param_3 = uVar2;
        }
        else {
          uVar3 = 0xffffff97;
          *param_3 = uVar2 + 1;
        }
      }
    }
    return uVar3;
  }
  return 0xffffffea;
}


