// FUN_0c46dc04 @ 0xc46dc04  (thumb)

void FUN_0c46dc04(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [124];
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  
  piVar6 = (int *)0x0;
  uStack_1a8 = 0;
  func_0x0c4349c0(auStack_1a4,0,0x7c);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6c7e1a,0x2c69dc67,0x2c79b44a);
    return;
  }
  FUN_0c068350(&uStack_1a8,0x80,0x2c64bb12,param_1);
  uVar1 = FUN_0c3d2d0c(&uStack_1a8);
  iVar3 = iRam200cacd0;
  if (uVar1 == 3) {
    return;
  }
  piVar5 = (int *)(iRam200cacd0 + 0x70);
  for (piVar7 = *(int **)(iRam200cacd0 + 0x74); piVar5 != piVar7; piVar7 = (int *)piVar7[1]) {
    if (piVar6 == (int *)0x0) {
      iVar2 = func_0x0c434c78(piVar7 + 2,&uStack_1a8);
      if (iVar2 == 0) {
        piVar6 = piVar7;
      }
    }
    else if (((char)piVar7[0x22] != '\x02') && (*(char *)((int)piVar7 + 0x91) == '\0'))
    goto LAB_0c46dcb0;
  }
  if (piVar6 == (int *)0x0) {
    puVar8 = &uStack_1a8;
    uVar4 = 0x2c799af6;
    goto LAB_0c46dc7c;
  }
  piVar7 = (int *)0x0;
LAB_0c46dcb0:
  if ((char)piVar6[0x24] != '\0') {
    if (piVar7 == (int *)0x0) {
      for (piVar7 = *(int **)(iVar3 + 0x74); piVar5 != piVar7; piVar7 = (int *)piVar7[1]) {
        if ((((char)piVar7[0x22] != '\x02') && (piVar6 != piVar7)) &&
           (*(char *)((int)piVar7 + 0x91) == '\0')) goto LAB_0c46dd90;
      }
      puVar8 = &uStack_1a8;
      uVar4 = 0x2c799b8a;
      goto LAB_0c46dc7c;
    }
LAB_0c46dd90:
    *(undefined1 *)(piVar7 + 0x24) = 1;
    *(int **)(iRam200cacd0 + 0x44) = piVar7;
    FUN_0c06b0e8(6,0x2c799bc1,0x2c69dc67,0x2c79b44a,piVar7 + 2);
  }
  if (piVar6 == *(int **)(iRam200cacd0 + 0x68)) {
    FUN_0c3d2fac(*(undefined1 *)(iRam200cacd0 + 0x6c),*(undefined1 *)(iRam200cacd0 + 0x6d));
    *(undefined4 *)(iRam200cacd0 + 0x68) = 0;
  }
  if ((piVar7 != (int *)0x0) && ((char)piVar7[0x24] != '\0')) {
    FUN_0c3d3a74(piVar7,0,1);
  }
  if ((uVar1 & 0xfd) == 0) {
    if (param_2 == 0) {
      FUN_0c06b0e8(6,0x2c799b5b,0x2c69dc67,0x2c79b44a,piVar6 + 2);
      iVar3 = *piVar6;
      *(int *)piVar6[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar6[1];
      *piVar6 = 0;
      piVar6[1] = 0;
      goto LAB_0c46dd0a;
    }
    *(undefined2 *)(piVar6 + 0x24) = 0x100;
    FUN_0c06b0e8(6,0x2c799b27,0x2c69dc67,0x2c79b44a,piVar6 + 2);
  }
  else {
    iVar3 = *piVar6;
    *(int *)piVar6[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
LAB_0c46dd0a:
    FUN_0c3d2c8c(piVar6);
  }
  if (uVar1 != 1) {
    return;
  }
  uStack_128 = 0;
  func_0x0c4349c0(auStack_124,0,0xfc);
  FUN_0c068350(&uStack_128,0x100,0x2c77db45,uRam200ce860,&uStack_1a8);
  iVar3 = translate_x(&uStack_128);
  puVar8 = &uStack_128;
  if (iVar3 != 0) {
    FUN_0c06b0e8(6,0x2c752a10,0x2c69dc67,0x2c79b44a,puVar8);
    func_0x0c4349c0(&uStack_128,0,0x100);
    FUN_0c068350(&uStack_128,0x100,0x2c6c4c33,uRam200cec9c,&uStack_1a8,0x2c6c81d7);
    iVar3 = FUN_0c06e7a6(&uStack_128,0);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = FUN_0c3d6c60(&uStack_128,0);
    if (iVar3 < 0) {
      FUN_0c06b0e8(3,0x2c6c8257,0x2c69dc67,0x2c79b44a,param_1);
    }
    FUN_0c46dc04(&uStack_1a8,1);
    return;
  }
  uVar4 = 0x2c7529ea;
LAB_0c46dc7c:
  FUN_0c06b0e8(3,uVar4,0x2c69dc67,0x2c79b44a,puVar8);
  return;
}


