// call_info @ 0xc33ab80  (FUN_0c3a2658)

undefined4 call_info(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb66678,0x40b,0,param_4,param_4);
LAB_0c33abf0:
    func_0x0c124180(0x2cb66678,0x40c,0);
LAB_0c33abfc:
    uVar1 = func_0x0c9e5048(0x2ccdb8c8,&UNK_0c3fadc1);
    *unaff_r4 = uVar1;
LAB_0c33abb6:
    if (iRam20106d34 == 0) {
      iRam20106d34 = func_0x0c9e5048(0x2cd46454,&UNK_0c3fad5d);
    }
  }
  else {
    if (param_1 == 0x5c) goto LAB_0c33abf0;
    switch(param_2) {
    case 0x901:
      *(short *)(*(int *)(param_1 + -0x40) + 2) = (short)param_3;
      break;
    case 0x902:
      *param_3 = (uint)*(ushort *)(*(int *)(param_1 + -0x40) + 2);
      break;
    case 0x903:
      *(uint *)(*(int *)(param_1 + -0x40) + 4) = *param_3;
      break;
    case 0x904:
      *param_3 = *(uint *)(*(int *)(param_1 + -0x40) + 4);
      break;
    case 0x905:
      *param_3 = 0;
      break;
    case 0x906:
      break;
    case 0x907:
      unaff_r4 = (undefined4 *)0x20106d38;
      func_0x0c130d20(3,0x2cb666ec,0x2cd06318);
      if (iRam20106d38 == 0) goto LAB_0c33abfc;
      goto LAB_0c33abb6;
    default:
      return 0xffffffe7;
    }
  }
  return 0;
}


