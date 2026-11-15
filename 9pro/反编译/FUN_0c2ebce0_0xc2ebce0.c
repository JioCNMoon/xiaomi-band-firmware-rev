//  @ 0xc2ebce0  (thumb)

void FUN_0c2ebce0(int param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  *param_2 = param_1;
  param_2[1] = (int)param_2;
  if (param_1 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c6c1805;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc);
    func_0x0c06b0e8(6,0x2c6eae46,0x2c68b4f3,0x2c6ec269);
    iVar6 = iVar5;
    if (((iVar5 != 2) && (iVar5 != 3)) && (iVar5 != 1)) {
      iVar6 = (uint)(iVar5 == 4) * 4;
    }
    func_0x0c06b0e8(6,0x2c6eae46,0x2c68b4f3,0x2c6ec269);
    bVar2 = *(byte *)(param_1 + 8) & 0x7f;
    if (bVar2 == 1) {
      if (iVar5 == 2) {
        puVar4 = (undefined4 *)0x200d16e0;
      }
      else if (iVar5 == 3) {
        puVar4 = (undefined4 *)0x200d16e4;
      }
      else if (iVar5 == 1) {
        puVar4 = (undefined4 *)0x200d16ec;
      }
      else {
        if (iVar5 != 4) {
          return;
        }
        puVar4 = (undefined4 *)0x200d16e8;
      }
      func_0x0c1bbaba(*puVar4,1);
      return;
    }
    if (bVar2 == 8) {
      FUN_0c2e91e8(2);
      FUN_0c2ebb4c(iVar6);
      if (iVar5 == 2) {
        puVar4 = (undefined4 *)0x200d16e0;
      }
      else if (iVar5 == 3) {
        puVar4 = (undefined4 *)0x200d16e4;
      }
      else if (iVar5 == 1) {
        puVar4 = (undefined4 *)0x200d16ec;
      }
      else {
        if (iVar5 != 4) {
          return;
        }
        puVar4 = (undefined4 *)0x200d16e8;
      }
      func_0x0c1bba44(*puVar4,1);
      return;
    }
    uVar1 = 4;
    uVar3 = 0x2c6eae05;
  }
  func_0x0c06b0e8(uVar1,uVar3,0x2c68b4f3,0x2c6ec269);
  return;
}


