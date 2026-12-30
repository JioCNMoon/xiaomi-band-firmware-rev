// FUN_0c1c54a8 @ 0xc1c54a8  (thumb)

undefined4 FUN_0c1c54a8(undefined4 param_1,longlong *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar6 = CONCAT44(param_4,param_3);
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
    uVar6 = CONCAT44(param_4,param_3);
  }
  do {
    iVar3 = (int)(uVar6 >> 0x20);
    uVar2 = (uint)uVar6;
    if (0x11 < iVar3 + 0xbU) {
      uVar5 = iVar3 + 0x7ff8000c;
      uVar4 = uVar5 * 2 >> 0x15;
      if (uVar4 < 0x43e) {
        lVar7 = _fusion_center_update_device(uVar2,uVar5);
      }
      else if (uVar4 < 0x473) {
        uVar1 = uVar4 - 0x433;
        uVar4 = (uVar5 & 0xfffff | 0x100000) << (uVar1 & 0xff) | uVar2 << (uVar4 - 0x453 & 0xff) |
                uVar2 >> (0x20 - uVar1 & 0xff);
        iVar3 = uVar2 << (uVar1 & 0xff);
        lVar7 = CONCAT44(uVar4,iVar3);
        if ((int)uVar5 < 0) {
          lVar7 = CONCAT44(-uVar4 - (uint)(iVar3 != 0),-iVar3);
        }
      }
      else {
        lVar7 = 0;
      }
LAB_0c1c550a:
      *param_2 = lVar7;
      return 0;
    }
    if (uVar6 < 0x400000000) {
      lVar7 = (longlong)(int)uVar2;
      goto LAB_0c1c550a;
    }
    uVar6 = FUN_0c1c4fdc(param_1);
    if ((int)(uVar6 >> 0x20) == 6) {
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)((int)param_2 + 4) = 0;
      return 0xffffffff;
    }
  } while( true );
}


