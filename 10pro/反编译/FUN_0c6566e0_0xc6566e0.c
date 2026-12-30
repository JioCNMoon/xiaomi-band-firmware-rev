// FUN_0c6566e0 @ 0xc6566e0  (thumb)

undefined4 FUN_0c6566e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  do {
    param_4 = param_4 + 0x2c;
    while (unaff_r4 == param_4) {
      if (unaff_r4 == param_3) {
        if (*(int *)(unaff_r4 + 4) == 0) {
          return 1;
        }
        goto LAB_0c6566f4;
      }
      param_4 = unaff_r4 + 0x2c;
      if (*(int *)(unaff_r4 + 4) != 0) {
LAB_0c6566f4:
        iVar1 = FUN_0c149b54(*(undefined4 *)(param_1 * 0x2c + param_2 + 8));
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0xe3;
        }
        func_0x0c4c8980();
        return uVar2;
      }
    }
    if (param_4 == param_3) {
      return 1;
    }
  } while( true );
}


