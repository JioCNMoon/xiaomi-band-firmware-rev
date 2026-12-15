// FUN_0c36e2f8 @ 0xc36e2f8  (thumb)

undefined4 FUN_0c36e2f8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  FUN_0ca4ef40(7,0,0x2cc05ae4,0x2cda1ddc,0x14e);
  iVar1 = FUN_0c36ddac(param_2);
  if ((iVar1 != 0) && (param_1 != 0)) {
    if (-1 < *(int *)(iVar1 + 0x10)) {
      iVar2 = FUN_0ca43ea0(*(undefined4 *)(param_1 + 8));
      iVar2 = iVar2 + 0xc;
      do {
        if (iVar2 == 0) {
          FUN_0ca4ef40(7,0,0x2cc05b54,0x2cda1ddc,0x175);
          return 0;
        }
        while( true ) {
          iVar3 = FUN_0ca5cf98(*(undefined4 *)(iVar1 + 0x10),param_1);
          if (iVar3 == 0) {
            puVar5 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(4,0,0x2cc05b80,0x2cda1ddc,0x168,*puVar5);
            return 0xffffffff;
          }
          if (-1 < iVar3) break;
          piVar4 = (int *)FUN_0ca40254();
          if ((*piVar4 != 4) && (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0xb)) {
            puVar5 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(4,0,0x2cc05bac,0x2cda1ddc,0x16f,*puVar5);
            return 0xffffffff;
          }
          FUN_0ca545cc(1000);
        }
        iVar2 = iVar2 - iVar3;
        param_1 = param_1 + iVar3;
      } while( true );
    }
    FUN_0ca4ef40(4,0,0x2cc05b14,0x2cda1ddc,0x15a);
  }
  return 0xffffffff;
}


