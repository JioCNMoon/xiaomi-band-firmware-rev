// FUN_0c2f64e4 @ 0xc2f64e4  (thumb)

int FUN_0c2f64e4(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = 0;
  puVar4 = (uint *)0x200b3760;
  uVar1 = param_1;
  uVar3 = param_2;
  do {
    if ((puVar4[6] == param_2) && (*puVar4 == param_1)) {
      lVar6 = FUN_0c03a90a(uVar1,uVar3,param_3,*puVar4,param_4);
      param_3 = puVar4[5];
      uVar1 = (uint)(lVar6 - *(longlong *)(puVar4 + 4));
      iVar2 = (int)((ulonglong)(lVar6 - *(longlong *)(puVar4 + 4)) >> 0x20);
      uVar3 = -(uint)(uVar1 >= 0xb71b01) - iVar2;
      if ((uint)-iVar2 < (uint)(uVar1 < 0xb71b01)) {
        return iVar5 * 0x20 + 0x200b3760;
      }
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 8;
  } while (iVar5 != 0x10);
  return 0;
}


