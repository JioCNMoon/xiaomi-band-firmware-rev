// FUN_0c162e7a @ 0xc162e7a  (FUN_0c3a2658)

int * FUN_0c162e7a(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int *extraout_r1;
  int *piVar2;
  int *piVar3;
  char in_ZR;
  
  piVar3 = param_4;
  if (in_ZR == '\0') goto LAB_0c162ec8;
  func_0x0c4c83c0(0x10,0x2cccc4e9,param_3,param_4,param_4);
  uVar1 = 0xce;
  piVar2 = (int *)0x2cccc506;
LAB_0c162e8a:
  do {
    func_0x0c124180(0x2ccd42c4,uVar1);
    param_2 = extraout_r1;
    do {
      if (-1 < *piVar2 << 0x1f) {
        func_0x0c4c83c0(0x11,0x2cccc4d8);
        uVar1 = 0xd1;
        piVar2 = (int *)0x2cccc99a;
        goto LAB_0c162e8a;
      }
      param_3 = (int *)piVar2[1];
      if ((param_3 == (int *)0x0) || (piVar3 = param_3, param_2 <= param_3)) {
        if ((-1 < *param_2 << 0x1f) || (param_2 == param_3)) {
          return piVar2;
        }
        func_0x0c4c83c0(0x11,0x2cccc4d8,piVar2 + 1,param_3,param_4);
        uVar1 = 0xd5;
        piVar2 = (int *)0x2cccc99a;
        goto LAB_0c162e8a;
      }
LAB_0c162ec8:
      piVar2 = param_3;
    } while (param_3 < param_2);
    func_0x0c4c83c0(0x10,0x2cccc525,param_3,piVar3,param_4);
    uVar1 = 0xdc;
    piVar2 = (int *)0x2cccc99a;
  } while( true );
}


