// FUN_0c81d828 @ 0xc81d828  (thumb)

bool FUN_0c81d828(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  while( true ) {
    uVar1 = FUN_0c81d8e4(param_1);
    iVar2 = FUN_0c11129c(uVar1,param_2,param_3);
    if (iVar2 < 1) break;
    param_2 = param_2 + iVar2;
    param_3 = param_3 - iVar2;
    iVar5 = iVar5 + iVar2;
  }
  if (iVar2 != 0) {
    uVar1 = FUN_0c81d8e4(param_1);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    FUN_0c85475c(3,0x2cc9d6a8,0x2cc9d69c,0x67,uVar1,uVar4);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar5;
  }
  return iVar2 == 0;
}


