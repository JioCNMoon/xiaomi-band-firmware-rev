// FUN_0c860128 @ 0xc860128  (thumb)

undefined4 FUN_0c860128(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_60 [68];
  
  FUN_0ca46938(auStack_60,0x40,0x2ccbf614,0x2ccbf5ac,param_1);
  piVar4 = (int *)iRam200ead88;
  do {
    if (piVar4 == (int *)0x200ead88) {
LAB_0c86017a:
      puVar2 = (undefined4 *)FUN_0ca57fd4(0x8c);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccbf5e0,0x2cc56d34,0x2cdf8a80);
      }
      else {
        puVar5 = puVar2 + 2;
        *puVar2 = 0x200ead88;
        puVar2[1] = puRam200ead8c;
        *puRam200ead8c = puVar2;
        puRam200ead8c = puVar2;
        FUN_0ca46938(puVar5,0x80,0x2ccbf614,0x2ccbf5ac,param_1);
        FUN_0ca4ef40(6,0,0x2ccbf654,0x2cc56d34,0x2cdf8a80,puVar5);
        iVar1 = FUN_0ca46f2c(puVar5,0x2cbc1f2c);
        if (iVar1 != 0) {
          iVar3 = FUN_0ca47704(param_2,1,param_3,iVar1);
          if (param_3 == iVar3) {
            FUN_0ca47014(iVar1);
            return 0;
          }
          FUN_0ca4ef40(3,0,0x2ccbf684,0x2cc56d34,0x2cdf8a80,iVar3);
          FUN_0ca47014(iVar1);
          FUN_0c86009c(param_1);
          return 0xfffffffe;
        }
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccbf66c,0x2cc56d34,0x2cdf8a80,*puVar2);
        FUN_0c86009c(param_1);
      }
      return 0xffffffff;
    }
    iVar1 = func_0x0c597140(piVar4 + 2,auStack_60);
    if (iVar1 == 0) {
      if (piVar4 != (int *)0x0) {
        FUN_0ca4ef40(4,0,0x2ccbf63c,0x2cc56d34,0x2cdf8a80);
        return 0;
      }
      goto LAB_0c86017a;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}


