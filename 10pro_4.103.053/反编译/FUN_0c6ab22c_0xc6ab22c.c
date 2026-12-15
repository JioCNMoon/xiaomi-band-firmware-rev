// FUN_0c6ab22c @ 0xc6ab22c  (thumb)

uint FUN_0c6ab22c(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar6;
  undefined4 *puVar5;
  
  *param_2 = 0;
  iVar1 = FUN_0ca53f70(param_1,0);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)0x2cdcfcb8;
    do {
      puVar5 = puVar4 + 1;
      uVar6 = *puVar4;
      uVar2 = FUN_0c9141f0(param_1,uVar6);
      if ((uVar2 != 0) && ((uVar2 & 7) == 0)) {
        iVar1 = FUN_0ca57fd4();
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc67b80,0x2cc68e54,0x2cdcfc9c,uVar2);
          return 0;
        }
        uVar3 = FUN_0c914678(param_1,uVar6,iVar1,uVar2);
        if (uVar3 == uVar2) {
          FUN_0ca4ef40(6,0,0x2cc67be0,0x2cc68e54,0x2cdcfc9c,uVar3 >> 3,param_1,uVar6);
          *param_2 = iVar1;
          return uVar3 >> 3;
        }
        FUN_0ca4ef40(3,0,0x2cc67bb0,0x2cc68e54,0x2cdcfc9c,uVar6,param_1);
        FUN_0ca57f88(iVar1);
      }
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)0x2cdcfcc0);
  }
  return 0;
}


