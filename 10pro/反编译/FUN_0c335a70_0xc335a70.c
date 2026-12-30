// FUN_0c335a70 @ 0xc335a70  (thumb)

undefined4 FUN_0c335a70(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb63d1c,0x453,0,param_4,param_4);
LAB_0c335ad4:
    FUN_0c124180(0x2cb63d1c,0x454,0);
LAB_0c335ae0:
    uVar1 = FUN_0c9e5048(0x2ccdb8c8,&UNK_0c3f5c61);
    *unaff_r4 = uVar1;
LAB_0c335a9a:
    if (iRam20106898 == 0) {
      iRam20106898 = FUN_0c9e5048(0x2cd46454,&UNK_0c3f5d01);
    }
  }
  else {
    if (param_1 == 0x5c) goto LAB_0c335ad4;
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
      unaff_r4 = (undefined4 *)0x2010689c;
      if (iRam2010689c == 0) goto LAB_0c335ae0;
      goto LAB_0c335a9a;
    default:
      return 0xffffffe7;
    }
  }
  return 0;
}


