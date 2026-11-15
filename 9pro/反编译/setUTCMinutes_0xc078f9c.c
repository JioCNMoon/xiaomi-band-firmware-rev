// setUTCMinutes @ 0xc078f9c  (thumb)

void setUTCMinutes(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined1 auStack_d0 [20];
  undefined4 auStack_bc [38];
  
  uStack_d8 = 0x7025;
  uStack_d4 = 0;
  uVar1 = FUN_0c06eff8();
  iVar2 = FUN_0c072d44(auStack_d0,0x14,uVar1,&uStack_d8,param_5);
  puVar6 = auStack_d0 + iVar2;
  puVar3 = (undefined1 *)FUN_0c06f1f0(auStack_d0,puVar6,param_3);
  auStack_bc[0] = *(undefined4 *)(param_3 + 0x1c);
  FUN_0c076d6a(auStack_bc[0],0x200b7930);
  piVar4 = (int *)FUN_0c0735ec(auStack_bc);
  FUN_0c06f082(auStack_bc);
  (**(code **)(*piVar4 + 0x30))(piVar4,auStack_d0,puVar6,auStack_bc);
  puVar5 = auStack_bc + iVar2;
  if (puVar6 != puVar3) {
    puVar5 = auStack_bc + ((int)puVar3 - (int)auStack_d0);
  }
  FUN_0c07738c(param_2,auStack_bc,puVar5,auStack_bc + iVar2,param_3,param_4);
  return;
}


