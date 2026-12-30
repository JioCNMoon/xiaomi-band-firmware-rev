// FUN_0c44d548 @ 0xc44d548  (thumb)

uint FUN_0c44d548(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  
  if (((int)*param_1 != 0 || *(int *)((int)param_1 + 4) != 0) && ((char)param_1[1] != '\0')) {
    lVar3 = create_worldclock_list();
    uVar1 = (uint)(lVar3 - *param_1);
    iVar2 = (int)((ulonglong)(lVar3 - *param_1) >> 0x20);
    if (((int)((iVar2 + 1) - (uint)(uVar1 < 0xfff85ee0)) < 0 ==
         (SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(uVar1 < 0xfff85ee0)))) &&
       (uVar1 = FUN_0c486984(uVar1,iVar2,180000000,0,param_4), uVar1 < 10)) {
      return 10 - uVar1 & 0xff;
    }
  }
  return 0;
}


