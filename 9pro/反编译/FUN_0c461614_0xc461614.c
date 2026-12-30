// FUN_0c461614 @ 0xc461614  (thumb)

void FUN_0c461614(int param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c04b734();
  iVar5 = 0;
  while( true ) {
    while( true ) {
      iVar2 = (*param_2)(param_1);
      if (iVar2 < 1) break;
      iVar5 = iVar5 + iVar2;
    }
    if (iVar2 == 0) break;
    if (iVar2 == -1) {
      iVar2 = FUN_0c04b734();
      iVar2 = iVar2 - iVar1;
      uVar4 = 0x1f9;
      uVar3 = 0x2c77f5b3;
      goto LAB_0c46164c;
    }
    if (iVar2 != -2) {
      FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7916b8,0x203);
      return;
    }
  }
  iVar2 = FUN_0c04b734();
  uVar4 = 0x1ef;
  iVar2 = iVar2 - iVar1;
  uVar3 = 0x2c77f58d;
LAB_0c46164c:
  FUN_0c06b0e8(4,uVar3,0x2c7916b8,uVar4,param_1 + 0xe,iVar5,iVar2);
  return;
}


