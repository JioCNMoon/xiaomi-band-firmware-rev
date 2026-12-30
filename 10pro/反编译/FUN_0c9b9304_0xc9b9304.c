// FUN_0c9b9304 @ 0xc9b9304  (thumb)

undefined4 FUN_0c9b9304(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_120 [256];
  
  func_0x0ca00c08(auStack_120,0,0x100);
  iVar4 = *(int *)(iRam2013fe6c + 0x74);
  iVar6 = iRam2013fe6c + 0x70;
  do {
    if (iVar6 == iVar4) {
      uVar5 = 3;
LAB_0c9b93ea:
      FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc4b0,uVar5);
      FUN_0c130d20(3,0x2ccaef58,0x2cb8991c,0x2cdbc5b8);
      return 0xffffffff;
    }
    iVar1 = func_0x0ca00a48(iVar4 + 8,param_1);
    if (iVar1 == 0) {
      uVar5 = (uint)*(byte *)(iVar4 + 0x88);
      if (2 < uVar5) goto LAB_0c9b93ea;
      FUN_0c12a8bc(auStack_120,0x100,0x2ccae458,*(undefined4 *)(uVar5 * 4 + 0x2013fe58),param_1,0x2ccae694);
      iVar4 = FUN_0c9d51ec(auStack_120);
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2ccaef78,0x2cb8991c,0x2cdbc5b8);
        return 0xffffffff;
      }
      puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x84);
      iVar6 = iRam2013fe6c;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c9d5274(iVar4);
        FUN_0c130d20(3,0x2ccae648,0x2cb8991c,0x2cdbc5b8);
        return 0xffffffff;
      }
      *puVar2 = param_2;
      puVar2[7] = 0xffffffff;
      iVar1 = *(int *)(iVar6 + 0x74);
      break;
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
joined_r0x0c9b9394:
  if (iVar6 + 0x70 == iVar1) {
LAB_0c9b9418:
    FUN_0c9b77fc(puVar2);
    FUN_0c9d5274(iVar4);
    FUN_0c130d20(3,0x2ccaef9c,0x2cb8991c,0x2cdbc5b8);
    return 0xffffffff;
  }
  iVar3 = func_0x0ca00a48(iVar1 + 8,param_1);
  if (iVar3 == 0) {
    if (iVar1 != 0) {
      iVar6 = FUN_0c9b7030(iVar4,puVar2,*(undefined4 *)(iVar1 + 0x9c));
      if (iVar6 < 0) {
        FUN_0c9b77fc(puVar2);
        FUN_0c9d5274(iVar4);
        return 0xffffffff;
      }
      FUN_0c9b9200(param_1,puVar2);
      FUN_0c9b77fc(puVar2);
      FUN_0c9d5274(iVar4);
      FUN_0c9d677c(0,param_1);
      return 0;
    }
    goto LAB_0c9b9418;
  }
  iVar1 = *(int *)(iVar1 + 4);
  goto joined_r0x0c9b9394;
}


