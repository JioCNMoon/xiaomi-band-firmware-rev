// FUN_0c54463c @ 0xc54463c  (thumb)

int FUN_0c54463c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((((-1 < param_1) && (param_2 != (undefined4 *)0x0)) && (param_3 != 0)) && (param_4 != 0)) {
    iVar1 = FUN_0ca5cfc0(param_1,param_2,0xc,0x40,param_3,param_4);
    if (iVar1 == 0xc) {
      iVar1 = param_2[1];
      if ((iVar1 == 0) ||
         (iVar1 = FUN_0ca5cfc0(param_1,param_2 + 3,iVar1,0x40,param_3,param_4), param_2[1] == iVar1)
         ) {
        FUN_0ca4ef40(6,0,0x2cc2b87c,0x2cdbb748,0x14a,param_1,*param_2,param_2[2],iVar1);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc2b854,0x2cdbb748,0x145,iVar1);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc2b82c,0x2cdbb748,0x13d,iVar1);
    }
    if (-1 < iVar1) {
      return -5;
    }
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc2b800,0x2cdbb748,300,param_1);
  return -0x16;
}


