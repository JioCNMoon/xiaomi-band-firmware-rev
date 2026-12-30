// FUN_0c49c2b4 @ 0xc49c2b4  (thumb)

void FUN_0c49c2b4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char in_ZR;
  undefined8 uVar4;
  
  if (in_ZR == '\0') goto LAB_0c49c304;
  func_0x0c434630(0x10,0x2c7a2f73,param_3,param_4,param_4);
  uVar2 = 0xce;
  uVar3 = 0x2c7a2f90;
LAB_0c49c2c4:
  do {
    uVar4 = FUN_0c064b8a(0x2c7a3067,uVar2,uVar3);
    do {
      param_2 = (int *)((ulonglong)uVar4 >> 0x20);
      piVar1 = (int *)uVar4;
      if (-1 < *piVar1 << 0x1f) {
        func_0x0c434630(0x11,0x2c7a2f62,piVar1,*piVar1 << 0x1f,param_4);
        uVar2 = 0xd1;
        uVar3 = 0x2c6797c4;
        goto LAB_0c49c2c4;
      }
      param_1 = (int *)piVar1[1];
      if ((param_1 == (int *)0x0) || (param_2 <= param_1)) {
        if ((-1 < *param_2 << 0x1f) || (param_2 == param_1)) {
          return;
        }
        func_0x0c434630(0x11,0x2c7a2f62,piVar1 + 1,param_1,param_4);
        uVar2 = 0xd5;
        uVar3 = 0x2c6797c4;
        goto LAB_0c49c2c4;
      }
LAB_0c49c304:
      uVar4 = CONCAT44(param_2,param_1);
    } while (param_1 < param_2);
    func_0x0c434630(0x10,0x2c7a2faf);
    uVar2 = 0xdc;
    uVar3 = 0x2c6797c4;
  } while( true );
}


