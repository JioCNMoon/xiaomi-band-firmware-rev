// FUN_0c41e184 @ 0xc41e184  (thumb)

int FUN_0c41e184(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)(param_3 << 4) >> 0x1c;
  iVar4 = 0;
  piVar1 = *(int **)(param_2 + uVar3 * 8 + 4);
  do {
    if (iVar4 == *(int *)(param_2 + uVar3 * 8)) {
      uVar2 = 0x2c754eae;
LAB_0c41e1ee:
      FUN_0c06b0e8(3,uVar2,0x2c69dc67,0x2c76b29d);
      return -1;
    }
    if (param_3 == *piVar1) {
      iVar4 = piVar1[1];
      *param_5 = iVar4;
      iVar4 = FUN_0c3e1000(param_1,iVar4,piVar1[2]);
      *param_4 = iVar4;
      if (iVar4 == 0) {
        iVar4 = FUN_0c2e95b4(param_1,*param_5,piVar1[2]);
        *param_4 = iVar4;
        if (iVar4 == 0) {
          uVar2 = 0x2c756b7a;
          goto LAB_0c41e1ee;
        }
      }
      return piVar1[2];
    }
    iVar4 = iVar4 + 1;
    piVar1 = piVar1 + 3;
  } while( true );
}


