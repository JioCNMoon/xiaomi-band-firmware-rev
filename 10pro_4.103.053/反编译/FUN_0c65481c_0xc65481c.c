// FUN_0c65481c @ 0xc65481c  (thumb)

int FUN_0c65481c(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  iVar2 = ps_record_2(1,0x28);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc562d8,0x2cc55998,0x2cdcaed4);
  }
  else {
    if (param_2 >> 1 != 0) {
      puVar5 = (undefined1 *)(param_1 + param_2);
      puVar6 = (undefined1 *)(param_1 + -1);
      do {
        puVar6 = puVar6 + 1;
        uVar1 = *puVar6;
        puVar5 = puVar5 + -1;
        *puVar6 = *puVar5;
        *puVar5 = uVar1;
      } while (puVar6 != (undefined1 *)(param_1 + ((param_2 >> 1) - 1)));
    }
    uVar3 = FUN_0c92854c();
    iVar4 = FUN_0c928e0c(param_1,iVar2,uVar3);
    if (iVar4 != 0) {
      if (param_3 >> 1 == 0) {
        return iVar2;
      }
      puVar6 = (undefined1 *)(iVar2 + -1);
      puVar5 = (undefined1 *)(iVar2 + param_3);
      do {
        puVar6 = puVar6 + 1;
        uVar1 = *puVar6;
        puVar5 = puVar5 + -1;
        *puVar6 = *puVar5;
        *puVar5 = uVar1;
      } while (puVar6 != (undefined1 *)(((param_3 >> 1) - 1) + iVar2));
      return iVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc562fc,0x2cc55998,0x2cdcaed4);
    FUN_0ca57f88(iVar2);
  }
  return 0;
}


