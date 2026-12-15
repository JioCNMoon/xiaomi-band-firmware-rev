// FUN_0c9791d8 @ 0xc9791d8  (thumb)

undefined4
FUN_0c9791d8(int *param_1,int param_2,uint param_3,int param_4,short param_5,int param_6,int param_7
            )

{
  uint uVar1;
  
  if ((((param_1 != (int *)0x0) && (param_2 != 0)) && (param_6 != 0)) &&
     (((param_4 != 0 && (param_5 != 0)) && (param_3 != 0)))) {
    param_1[4] = param_6;
    *param_1 = param_2;
    *(short *)(param_1 + 1) = (short)param_3;
    param_1[2] = param_4;
    *(short *)((int)param_1 + 0xe) = param_5;
    param_1[6] = param_7;
    uVar1 = 0;
    *(undefined2 *)(param_1 + 3) = 0;
    *(undefined1 *)(param_1 + 5) = 1;
    do {
      if (param_2 == 0) {
        uVar1 = uVar1 + 1 & 0xff;
        if (param_3 <= uVar1) {
          return 0;
        }
      }
      else {
        *(undefined2 *)(param_2 + uVar1 * 0xc + 8) = 0;
        *(undefined2 *)(*param_1 + uVar1 * 0xc + 10) = 0;
        FUN_0c977954(*param_1 + uVar1 * 0xc + 4,0,3,uVar1 * 3,param_4);
        param_3 = (uint)*(ushort *)(param_1 + 1);
        uVar1 = uVar1 + 1 & 0xff;
        if (param_3 <= uVar1) {
          return 0;
        }
      }
      param_2 = *param_1;
    } while( true );
  }
  return 0x2000001;
}


