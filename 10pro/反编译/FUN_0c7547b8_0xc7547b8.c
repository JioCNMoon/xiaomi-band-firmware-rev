// FUN_0c7547b8 @ 0xc7547b8  (thumb)

void FUN_0c7547b8(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined1 uStack_19;
  
  if (((param_1 != 0) && (iVar3 = FUN_0c72ad7c(0x2013c124,0,6,param_3), iVar3 != 0)) &&
     (iVar4 = FUN_0c72abf0(0x2013c124,iVar3), iVar4 != 0)) {
    uStack_19 = 0;
    iVar4 = FUN_0c72ad7c(iVar4 + 0x110,0,1,&uStack_19);
    if ((iVar4 != 0) && (**(char **)(iVar4 + 8) == '\x01')) {
      cVar1 = *(char *)(param_3 + 6);
      **(char **)(iVar4 + 8) = '\0';
      bVar8 = cVar1 == '\0';
      if (bVar8) {
        uVar7 = 1000;
      }
      else {
        uVar7 = 32000;
      }
      uVar5 = 0x309c840d;
      if (bVar8) {
        uVar5 = 6;
      }
      uVar6 = uVar5;
      uVar2 = 0x30a7c40e;
      if (!bVar8) {
        uVar6 = 0x17;
        uVar2 = uVar5;
      }
      FUN_0c750f6c(0,uVar2,param_3,uVar6,0);
      FUN_0c7545ac(iVar3,&UNK_0c81414d,uVar7,0x18,0);
    }
  }
  status_init(param_3);
  return;
}


