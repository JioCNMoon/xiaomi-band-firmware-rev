//  @ 0xc064b80  (thumb)

/* WARNING: Possible PIC construction at 0x0c064ba6: Changing call to branch */

void FUN_0c064b80(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  puVar3 = (undefined4 *)&stack0xfffffff8;
  uVar4 = 0xc064b8b;
  uVar6 = func_0x0c03fb54(1);
  while( true ) {
    puVar3[-1] = uVar4;
    puVar3[-2] = puVar3;
    uVar4 = 0;
    func_0x0c03e694((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar5 = 0xc064b99;
    iVar1 = FUN_0c064b80();
    puVar3[-3] = uVar5;
    puVar3[-4] = puVar3 + -2;
    puVar3[-5] = unaff_r4;
    puVar3 = puVar3 + -6;
    *puVar3 = uVar4;
    if (iVar1 != 0) break;
    uVar6 = 0x2c2c5e3fe4;
    uVar4 = 0xc064bab;
    unaff_r4 = 0;
  }
  do {
    iVar2 = *(int *)(iVar1 + 0x1c);
    func_0x0c070790(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 0);
  return;
}


