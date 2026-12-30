// FUN_0c49c2b0 @ 0xc49c2b0  (thumb)

void FUN_0c49c2b0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  piVar1 = (int *)(param_1 + 0x14);
  if (param_2 != piVar1) goto LAB_0c49c304;
  func_0x0c434630(0x10,0x2c7a2f73,param_3,param_4,param_4);
  uVar3 = 0xce;
  uVar4 = 0x2c7a2f90;
LAB_0c49c2c4:
  do {
    uVar5 = FUN_0c064b8a(0x2c7a3067,uVar3,uVar4);
    do {
      param_2 = (int *)((ulonglong)uVar5 >> 0x20);
      piVar2 = (int *)uVar5;
      if (-1 < *piVar2 << 0x1f) {
        func_0x0c434630(0x11,0x2c7a2f62,piVar2,*piVar2 << 0x1f,param_4);
        uVar3 = 0xd1;
        uVar4 = 0x2c6797c4;
        goto LAB_0c49c2c4;
      }
      piVar1 = (int *)piVar2[1];
      if ((piVar1 == (int *)0x0) || (param_2 <= piVar1)) {
        if ((-1 < *param_2 << 0x1f) || (param_2 == piVar1)) {
          return;
        }
        func_0x0c434630(0x11,0x2c7a2f62,piVar2 + 1,piVar1,param_4);
        uVar3 = 0xd5;
        uVar4 = 0x2c6797c4;
        goto LAB_0c49c2c4;
      }
LAB_0c49c304:
      uVar5 = CONCAT44(param_2,piVar1);
    } while (piVar1 < param_2);
    func_0x0c434630(0x10,0x2c7a2faf);
    uVar3 = 0xdc;
    uVar4 = 0x2c6797c4;
  } while( true );
}


