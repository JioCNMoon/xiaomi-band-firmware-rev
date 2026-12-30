// FUN_0c9d89d4 @ 0xc9d89d4  (thumb)

void FUN_0c9d89d4(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_4b8 [4];
  int iStack_4b4;
  undefined1 uStack_4b0;
  uint auStack_4ac [256];
  undefined1 auStack_ac [148];
  
  uVar4 = param_1[1];
  FUN_0c130d20(6,0x2ccb5538,0x2cb96930,0x2cdbf558,uVar4);
  iVar6 = param_1[1];
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2ccb5554,0x2cb96930,0x2cdbf558,uVar4);
    return;
  }
  func_0x0ca00c08(auStack_4b8,0,0x4a0);
  puVar5 = (undefined4 *)*param_1;
  iStack_4b4 = iVar6;
  if (puVar5 != (undefined4 *)0x0) {
    for (puVar2 = (undefined4 *)func_0x0ca00c98(0x200eb8d0); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)func_0x0ca00fb8(0x200eb8d0,puVar2)) {
      if (puVar5 == puVar2) {
        cVar1 = *(char *)(param_1 + 2);
        if (cVar1 == '6') {
          FUN_0c130d20(6,0x2ccb56a8,0x2cb96930,0x2cdbf558,uVar4);
          return;
        }
        if (cVar1 == '8') {
          FUN_0c130d20(6,0x2ccb55b0,0x2cb96930,0x2cdbf558,uVar4);
          FUN_0c130d20(6,0x2ccb4cd0,0x2cb96930,0x2cdbf558);
          uStack_4b0 = 6;
          FUN_0c9a8fc8(auStack_4b8);
          iVar6 = puVar5[2];
          puVar5[2] = 0;
          func_0x0ca008d0(*puVar5);
          func_0x0ca00648(0x200eb8d0,puVar5);
          func_0x0ca008d0(puVar5);
          if (iVar6 == 0) {
            FUN_0c130d20(6,0x2ccb55e0,0x2cb96930,0x2cdbf558);
            return;
          }
          piVar3 = (int *)func_0x0ca00c98(0x200eb8f4);
          goto joined_r0x0c9d8b5e;
        }
        if (cVar1 != '2') {
          return;
        }
        FUN_0c130d20(6,0x2ccb5614,0x2cb96930,0x2cdbf558,uVar4);
        iVar6 = puVar5[3];
        if (iVar6 != 0) {
          puVar5[1] = param_1[1];
          piVar3 = (int *)func_0x0ca00c98(0x200eb8f4);
          goto joined_r0x0c9d8a7e;
        }
        uVar4 = 0x2ccb5640;
        goto LAB_0c9d8b98;
      }
    }
  }
  FUN_0c130d20(6,0x2ccb5570,0x2cb96930,0x2cdbf558,uVar4);
  uStack_4b0 = 6;
  FUN_0c9a8fc8(auStack_4b8);
  return;
joined_r0x0c9d8b5e:
  if (piVar3 == (int *)0x0) goto LAB_0c9d8bca;
  if (iVar6 == *piVar3) goto LAB_0c9d8b74;
  piVar3 = (int *)func_0x0ca00fb8(0x200eb8f4);
  goto joined_r0x0c9d8b5e;
joined_r0x0c9d8a7e:
  if (piVar3 == (int *)0x0) goto LAB_0c9d8bea;
  if (iVar6 == *piVar3) goto LAB_0c9d8a9e;
  piVar3 = (int *)func_0x0ca00fb8(0x200eb8f4,piVar3);
  goto joined_r0x0c9d8a7e;
LAB_0c9d8bea:
  iVar6 = puVar5[3];
  for (piVar3 = (int *)func_0x0ca00c98(0x200eb8dc); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0ca00fb8(0x200eb8dc,piVar3)) {
    if (iVar6 == *piVar3) goto LAB_0c9d8a9e;
  }
  iVar6 = puVar5[3];
  piVar3 = (int *)func_0x0ca00c98(0x200eb8e8);
  do {
    if (piVar3 == (int *)0x0) {
      uVar4 = 0x2ccb5670;
LAB_0c9d8b98:
      FUN_0c130d20(6,uVar4,0x2cb96930,0x2cdbf558);
      uStack_4b0 = 6;
      FUN_0c9a8fc8(auStack_4b8);
      func_0x0ca008d0(*puVar5);
      func_0x0ca00648(0x200eb8d0,puVar5);
      func_0x0ca008d0(puVar5);
      return;
    }
    if (iVar6 == *piVar3) {
LAB_0c9d8a9e:
      iVar6 = *piVar3;
      puVar5[3] = 0;
      puVar5[2] = iVar6;
      uVar4 = 0x2cb96a90;
      iStack_4b4 = puVar5[1];
      if ((char)piVar3[6] != '\0') {
        uVar4 = 0x2cbab0a0;
      }
      FUN_0c130d20(6,0x2ccb4d7c,0x2cb96930,0x2cdbf558,uVar4);
      auStack_4ac[0] = (uint)*(byte *)(piVar3 + 6);
      uStack_4b0 = 7;
      FUN_0c9a8fc8(auStack_4b8);
      FUN_0c130d20(6,0x2ccb4d94,0x2cb96930,0x2cdbf558);
      uStack_4b0 = 0x14;
      func_0x0ca00c08(auStack_ac,0,0x80);
      func_0x0ca00600(auStack_4ac,piVar3[4]);
      FUN_0c9a8fc8(auStack_4b8);
      return;
    }
    piVar3 = (int *)func_0x0ca00fb8(0x200eb8e8,piVar3);
  } while( true );
LAB_0c9d8bca:
  piVar3 = (int *)func_0x0ca00c98(0x200eb8dc);
  while (piVar3 != (int *)0x0) {
    if (iVar6 == *piVar3) goto LAB_0c9d8b74;
    piVar3 = (int *)func_0x0ca00fb8(0x200eb8dc);
  }
  piVar3 = (int *)func_0x0ca00c98(0x200eb8e8);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      FUN_0c130d20(6,0x2ccb55f8,0x2cb96930,0x2cdbf558);
      return;
    }
    if (iVar6 == *piVar3) break;
    piVar3 = (int *)func_0x0ca00fb8(0x200eb8e8);
  }
LAB_0c9d8b74:
  *(byte *)(piVar3 + 0x2c) = *(byte *)(piVar3 + 0x2c) & 0xfe;
  return;
}


