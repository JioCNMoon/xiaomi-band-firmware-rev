// FUN_0c46d9a0 @ 0xc46d9a0  (thumb)

void FUN_0c46d9a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte bStack_11;
  
  if (param_1 == 0) {
    uVar3 = 0x2c79b6bb;
    uVar2 = 0x2c6c56db;
  }
  else {
    puVar4 = *(undefined4 **)(param_1 + 4);
    if (puVar4 != (undefined4 *)0x0) {
      iVar1 = FUN_0c3dbdf4(*puVar4,param_2,&bStack_11);
      if (iVar1 < 0) {
        return;
      }
      piVar5 = (int *)(puVar4 + (bStack_11 + 1) * 2)[1];
      while( true ) {
        if (piVar5 == puVar4 + (bStack_11 + 1) * 2) {
          return;
        }
        if (param_2 == piVar5[2]) break;
        piVar5 = (int *)piVar5[1];
      }
      iVar1 = piVar5[3];
      piVar5[3] = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return;
      }
      *(int *)piVar5[1] = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      FUN_0c3dbe84(bStack_11,piVar5[4]);
      FUN_0c070790(piVar5);
      return;
    }
    uVar3 = 0x2c79b4ef;
    uVar2 = 0x2c75228d;
  }
  FUN_0c06b0e8(3,uVar2,0x2c69dc67,uVar3);
  return;
}


