//  @ 0xc301c9c  (thumb)

int FUN_0c301c9c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (((iVar3 != 0) && (iVar3 = *(int *)(param_2 + 0x14), iVar3 == 0)) &&
     (iVar3 = *(int *)(param_2 + 0x10), iVar3 != 0)) goto LAB_0c301cbe;
  uVar2 = 0x28e;
  while( true ) {
    func_0x0c064b8a(0x2c6f0d6c,uVar2,0);
LAB_0c301cbe:
    iVar5 = *(int *)(iVar3 + 0x1c);
    if (iVar5 != 0) break;
    uVar2 = 0x297;
  }
  iVar3 = func_0x0c069e40(iVar5 + 0xc);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_0c3008f4(iVar5);
  if (iVar3 == 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    puVar1 = (undefined4 *)func_0x0c071170(0x1c);
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f1297,0x2c6f1e65);
      iVar3 = -0xc;
      goto LAB_0c301d10;
    }
    *puVar1 = *puVar4;
    puVar1[2] = puVar4[2];
    iVar3 = curRoute(iVar5,puVar1);
    if (-1 < iVar3) {
      *(undefined4 **)(param_2 + 0x14) = puVar1;
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
      goto LAB_0c301d10;
    }
    func_0x0c070790(puVar1);
    uVar2 = 0x2c6f12c3;
  }
  else {
    uVar2 = 0x2c6f11e2;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6f1e65,iVar3,param_4);
LAB_0c301d10:
  func_0x0c069ed4(iVar5 + 0xc);
  return iVar3;
}


