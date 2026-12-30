// FUN_0c162e74 @ 0xc162e74  (thumb)

int * FUN_0c162e74(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int *extraout_r1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = (int *)(param_1 + 0x14);
  piVar4 = param_4;
  if (param_2 != piVar2) goto LAB_0c162ec8;
  func_0x0c4c83c0(0x10,0x2cccc4e9,piVar2,param_4,param_4);
  uVar1 = 0xce;
  piVar3 = (int *)0x2cccc506;
LAB_0c162e8a:
  do {
    FUN_0c124180(0x2ccd42c4,uVar1);
    param_2 = extraout_r1;
    do {
      if (-1 < *piVar3 << 0x1f) {
        func_0x0c4c83c0(0x11,0x2cccc4d8);
        uVar1 = 0xd1;
        piVar3 = (int *)0x2cccc99a;
        goto LAB_0c162e8a;
      }
      piVar2 = (int *)piVar3[1];
      if ((piVar2 == (int *)0x0) || (piVar4 = piVar2, param_2 <= piVar2)) {
        if ((-1 < *param_2 << 0x1f) || (param_2 == piVar2)) {
          return piVar3;
        }
        func_0x0c4c83c0(0x11,0x2cccc4d8,piVar3 + 1,piVar2,param_4);
        uVar1 = 0xd5;
        piVar3 = (int *)0x2cccc99a;
        goto LAB_0c162e8a;
      }
LAB_0c162ec8:
      piVar3 = piVar2;
    } while (piVar2 < param_2);
    func_0x0c4c83c0(0x10,0x2cccc525,piVar2,piVar4,param_4);
    uVar1 = 0xdc;
    piVar3 = (int *)0x2cccc99a;
  } while( true );
}


