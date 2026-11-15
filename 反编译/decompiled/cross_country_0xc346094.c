/* cross_country @ 0xc346094 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cross_country(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *puVar2;
  
  *unaff_r5 = param_3;
  unaff_r5[1] = (int)param_4;
  unaff_r5[2] = unaff_r4;
  unaff_r5[3] = (int)unaff_r5;
  *unaff_r5 = unaff_r4;
  puVar2 = param_4;
  func_0x0c130d74(6,_DAT_0c3460dc,param_3,param_4,param_4);
  uVar1 = uRam0c3460e0;
  if ((param_1 == 0) || (param_4 == (undefined4 *)0x0)) {
    func_0x0c130d74(1,uRam0c3460e4);
  }
  else if (param_3 == 0xa7f) {
    *param_4 = 0x80;
    func_0x0c130d74(0,uVar1,0x80,0xa7f,puVar2);
    return 0;
  }
  return 0xffffffe7;
}

