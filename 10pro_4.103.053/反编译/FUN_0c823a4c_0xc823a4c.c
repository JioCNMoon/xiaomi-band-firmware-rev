// FUN_0c823a4c @ 0xc823a4c  (thumb)

undefined4 * FUN_0c823a4c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = param_1;
  FUN_0ca4ef40(6,0,0x2ccb1364,0x2ccb1358,0x2cdec7b0,param_1);
  iVar1 = FUN_0c8d2b94(param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb138c,0x2ccb1358,0x2cdec7b0,uVar5);
  }
  else {
    puVar2 = (undefined4 *)FUN_0ca58054(0x80);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccb0e64,0x2ccb1358,0x2cdec7b0,1);
    }
    else {
      *puVar2 = 1;
      if (*(char *)(iVar1 + 0x91) == '\0') {
        iVar3 = FUN_0c8d30b4();
        iVar4 = FUN_0c8d30b4(0);
        iVar3 = FUN_0c821e74(iVar1,puVar2 + 2,0,iVar3 + iVar4);
        if (-1 < iVar3) {
          iVar1 = FUN_0c8d2c28(iVar1 + 8);
          if (iVar1 == 0) {
            return puVar2;
          }
          if (*(int *)(iVar1 + 0x8c) == 0) {
            return puVar2;
          }
          if (*(int *)(iVar1 + 0x90) == 0) {
            return puVar2;
          }
          *(short *)(puVar2 + 0x1d) = (short)*(int *)(iVar1 + 0x8c);
          puVar2[0x1e] = *(undefined4 *)(iVar1 + 0x90);
          return puVar2;
        }
        FUN_0ca4ef40(3,0,0x2ccb13d4,0x2ccb1358,0x2cdec7b0);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccb13ac,0x2ccb1358,0x2cdec7b0,uVar5);
      }
      FUN_0c8226ec(puVar2);
    }
  }
  return (undefined4 *)0x0;
}


