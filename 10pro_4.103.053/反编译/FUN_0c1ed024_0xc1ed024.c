// FUN_0c1ed024 @ 0xc1ed024  (thumb)

undefined4 FUN_0c1ed024(undefined4 param_1,undefined4 *param_2,int param_3,short *param_4)

{
  undefined1 uStack_19;
  
  FUN_0ca4ef40(6,0,0x2cbd18c4,0x2cbcb8a4,0x2cbd1890,0x2cd7aee0,(char)*param_4);
  if (param_3 == 0x16) {
    uRam200fe56c = *param_2;
    uRam200fe570 = *(undefined2 *)(param_2 + 1);
    sRam200fe578 = *param_4;
    uStack_19 = uRam200fe57a;
    FUN_0ca4ef40(6,0,0x2cbd18e0,0x2cbcb8a4,0x2cbd1890,0x2cd7aec4,uRam200fe57a,sRam200fe578);
    if (sRam200fe578 != 0) {
      FUN_0c34f8a0(uRam200fe574,0x200fe56c,0x15,&uStack_19,1);
      if (sRam200fe578 != 0) {
        FUN_0c1db2d4(0x2f,param_2);
      }
    }
  }
  return 0;
}


