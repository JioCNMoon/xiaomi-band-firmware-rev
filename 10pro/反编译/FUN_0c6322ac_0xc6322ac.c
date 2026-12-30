// FUN_0c6322ac @ 0xc6322ac  (thumb)

undefined4 FUN_0c6322ac(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_1c [2];
  
  uVar3 = 0x200de790;
  if (iRam20125648 == 0) {
    uVar3 = 0;
  }
  iVar4 = iRam20125650;
  if (iRam20125650 != 0) {
    iVar4 = 1;
  }
  uVar5 = uRam2012564c;
  if (uRam2012564c != 0) {
    uVar5 = 1;
  }
  iVar4 = FUN_0c2cc6f8(auStack_1c,param_1,uVar3,1,0,uVar5 | iVar4 << 1);
  if (iVar4 == -1) {
    uVar3 = FUN_0c12bc8c(2);
    puVar1 = (undefined4 *)FUN_0c1245bc();
    uVar2 = FUN_0c1306fc(*puVar1);
    FUN_0c12b9ac(uVar3,0x2cc08d90,uVar2);
  }
  else if ((param_2 == 0) || (iVar4 = FUN_0c2cca60(param_2), iVar4 != -1)) {
    iVar4 = FUN_0c2ccc54(auStack_1c[0],param_2);
    if (iVar4 == 0) {
      iVar4 = FUN_0c2cc7c4(auStack_1c[0]);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = FUN_0c12bc8c(2);
      puVar1 = (undefined4 *)FUN_0c1245bc();
      uVar2 = FUN_0c1306fc(*puVar1);
      FUN_0c12b9ac(uVar3,0x2cc08ddc,uVar2);
    }
    else {
      uVar3 = FUN_0c12bc8c(2);
      puVar1 = (undefined4 *)FUN_0c1245bc();
      uVar2 = FUN_0c1306fc(*puVar1);
      FUN_0c12b9ac(uVar3,0x2cc08e08,uVar2);
      FUN_0c2cc7c4(auStack_1c[0]);
    }
  }
  return 0xffffffff;
}


