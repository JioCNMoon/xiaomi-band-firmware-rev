//  @ 0xc09dcac  (thumb)

void FUN_0c09dcac(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_4018 [16384];
  
  while( true ) {
    iVar1 = func_0x0c069f18(auStack_4018,1,0x4000,param_1);
    uVar4 = *(byte *)(param_1 + 0x6e) & 2;
    iVar2 = iVar1;
    if ((*(byte *)(param_1 + 0x6e) & 2) != 0) {
      func_0x0c06a110(0x2c6264d0);
      iVar2 = func_0x0c06a344(1);
    }
    if (iVar2 == 0) break;
    iVar2 = FUN_0c09cce0(param_2,auStack_4018,iVar2);
    if (iVar2 != iVar1) {
      uVar3 = param_2;
      if ((param_2 != 0) &&
         ((*(int *)(param_2 + 0x10) == 0x1c4f || (uVar3 = uVar4, *(int *)(param_2 + 0x10) == 0x79b1)
          ))) {
        if (*(int *)(param_2 + 100) == -4) {
          uVar3 = 0x2c67df9c;
        }
        else {
          uVar3 = *(uint *)(param_2 + 0x68);
          if (*(uint *)(param_2 + 0x68) == 0) {
            uVar3 = 0x2c62996e;
          }
        }
      }
LAB_0c09dd16:
      do {
        FUN_0c09dbe4(uVar3);
        uVar3 = uVar4;
      } while( true );
    }
  }
  func_0x0c06a1e0(param_1);
  iVar2 = FUN_0c09cdcc(param_2);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = 0x2c6264c1;
  goto LAB_0c09dd16;
}


