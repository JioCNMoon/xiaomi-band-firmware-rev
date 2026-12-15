// FUN_0c292600 @ 0xc292600  (thumb)

int FUN_0c292600(int *param_1,int param_2,uint param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  *param_4 = 0;
  if (param_3 != 0) {
    do {
      while( true ) {
        iVar3 = *param_1;
        if (iVar3 == 0) goto LAB_0c29265c;
        iVar5 = *(int *)(iVar3 + 8);
        iVar4 = *(int *)(iVar3 + 0xc);
        uVar2 = iVar4 - iVar5;
        iVar1 = iVar5 + 0x10 + iVar3;
        if (uVar2 != 0) break;
        FUN_0c2924e4(param_1,iVar1);
      }
      if (param_3 < uVar2) {
        func_0x0c595e30(param_2,iVar1,param_3);
        *(uint *)(iVar3 + 8) = *(int *)(iVar3 + 8) + param_3;
        iVar6 = iVar6 + param_3;
        FUN_0c2924e4(param_1);
        break;
      }
      func_0x0c595e30(param_2);
      param_3 = param_3 + (iVar5 - iVar4);
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      iVar6 = iVar6 + uVar2;
      param_2 = param_2 + uVar2;
      FUN_0c2924e4(param_1);
    } while (param_3 != 0);
LAB_0c29265c:
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  *param_4 = 0x51;
  return -1;
}


