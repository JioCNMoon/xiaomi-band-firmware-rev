// FUN_0c35cd8c @ 0xc35cd8c  (thumb)

int FUN_0c35cd8c(undefined4 param_1,longlong *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  uVar7 = CONCAT44(param_4,param_3);
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
    uVar7 = CONCAT44(param_4,param_3);
  }
  do {
    iVar4 = (int)(uVar7 >> 0x20);
    uVar3 = (uint)uVar7;
    if (0x11 < iVar4 + 0xbU) {
      uVar5 = iVar4 + 0x7ff8000c;
      uVar2 = uVar5 * 2 >> 0x15;
      if (uVar2 < 0x43e) {
        lVar6 = FUN_0c486aa4(uVar3,uVar5);
      }
      else if (uVar2 < 0x473) {
        uVar1 = uVar2 - 0x433;
        uVar2 = (uVar5 & 0xfffff | 0x100000) << (uVar1 & 0xff) | uVar3 << (uVar2 - 0x453 & 0xff) |
                uVar3 >> (0x20 - uVar1 & 0xff);
        iVar4 = uVar3 << (uVar1 & 0xff);
        lVar6 = CONCAT44(uVar2,iVar4);
        if ((int)uVar5 < 0) {
          lVar6 = CONCAT44(-uVar2 - (uint)(iVar4 != 0),-iVar4);
        }
      }
      else {
        lVar6 = 0;
      }
LAB_0c35cdb4:
      iVar4 = 0;
      goto LAB_0c35cdb6;
    }
    if (uVar7 < 0x400000000) {
      lVar6 = (longlong)(int)uVar3;
      goto LAB_0c35cdb4;
    }
    uVar7 = FUN_0c1525ea(param_1);
  } while ((int)(uVar7 >> 0x20) != 6);
  lVar6 = 0;
  iVar4 = -1;
LAB_0c35cdb6:
  *param_2 = lVar6;
  return iVar4 + 1;
}


