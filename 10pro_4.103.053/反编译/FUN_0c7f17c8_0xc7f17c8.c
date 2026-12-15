// FUN_0c7f17c8 @ 0xc7f17c8  (thumb)

undefined4 FUN_0c7f17c8(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_2c [2];
  
  auStack_2c[0] = 0;
  iVar2 = FUN_0c913564(uRam201134d4,param_1,auStack_2c);
  uVar1 = auStack_2c[0];
  if (-1 < iVar2) {
    func_0x0c5975d8(auStack_2c[0]);
    iVar2 = FUN_0c1ff578(uVar1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cca6104,0x2cc5785c,0x2cde91d4);
    }
    else {
      iVar3 = FUN_0c1ff808(iVar2,param_1);
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        iVar3 = FUN_0ca4edf8(iVar4,0x5f);
        if (iVar3 != 0) {
          FUN_0ca4ee20(param_2,iVar4,iVar3 - iVar4);
          *(undefined1 *)(param_2 + (iVar3 - iVar4)) = 0;
          func_0x0c596378(param_3,iVar3 + 1);
          FUN_0c1feff0(iVar2);
          return 1;
        }
        FUN_0ca4ef40(3,0,0x2cca6294,0x2cc5785c,0x2cde91d4);
      }
      FUN_0c1feff0(iVar2);
    }
  }
  return 0;
}


