// FUN_0c128a3c @ 0xc128a3c  (FUN_0c3a2658)

int FUN_0c128a3c(int param_1,undefined1 *param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar2;
  
  if ((param_2 == (undefined1 *)0x0) || (unaff_r4 = param_3, param_3 == 0)) {
    func_0x0c124180(0x2cb29be0,0x122,0);
  }
  else {
    unaff_r5 = param_4;
    if (param_1 == 2) {
      if (0xf < param_4) {
        func_0x0c12a8bc(param_3,0x10,0x2cb29bd4,*param_2,param_2[1],param_2[2],param_2[3]);
        return param_3;
      }
      uVar2 = 0x1c;
      goto LAB_0c128a80;
    }
  }
  uVar2 = 0x61;
LAB_0c128a80:
  puVar1 = (undefined4 *)func_0x0c1245bc();
  *puVar1 = uVar2;
  func_0x0c4c8980(unaff_r4,0,unaff_r5);
  return 0;
}


