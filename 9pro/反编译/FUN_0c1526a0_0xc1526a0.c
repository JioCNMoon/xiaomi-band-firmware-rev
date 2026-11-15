//  @ 0xc1526a0  (thumb)

undefined4
FUN_0c1526a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = CONCAT44(param_4,param_3);
  do {
    iVar4 = (int)((ulonglong)lVar5 >> 0x20);
    uVar1 = (undefined4)lVar5;
    if (0x11 < iVar4 + 0xbU) {
      iVar4 = iVar4 + 0x7ff8000c;
      iVar2 = func_0x0c48660c(uVar1,iVar4,uVar1,iVar4);
      uVar3 = 0;
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865bc(uVar1,iVar4,0,0xc1e00000);
        if (iVar2 == 0) {
          iVar2 = func_0x0c4865f8(uVar1,iVar4,0xffc00000,0x41dfffff);
          if (iVar2 == 0) {
            uVar3 = func_0x0c486638(uVar1,iVar4);
          }
          else {
            uVar3 = 0x7fffffff;
          }
        }
        else {
          uVar3 = 0x80000000;
        }
      }
LAB_0c1526ba:
      uVar1 = 0;
      goto LAB_0c1526bc;
    }
    if (lVar5 < 0x400000000) {
      uVar3 = uVar1;
      if (-1 < lVar5) goto LAB_0c1526ba;
    }
    else if (iVar4 == 6) break;
    lVar5 = on_create(param_1);
  } while ((int)((ulonglong)lVar5 >> 0x20) != 6);
  uVar3 = 0;
  uVar1 = 0xffffffff;
LAB_0c1526bc:
  *param_2 = uVar3;
  return uVar1;
}


