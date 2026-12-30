// FUN_0c3dfd44 @ 0xc3dfd44  (thumb)

void FUN_0c3dfd44(int param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  undefined4 uStack_24;
  
  if (*param_2 != '\x01') {
    FUN_0c130d20(3,0x2cb7f944,0x2cb7f900);
    return;
  }
  cVar6 = param_2[10];
  switch(cVar6) {
  case '\x02':
    FUN_0c130d20(6,0x2cb7f9b0,0x2cb7f900);
    if (*(int *)(param_1 + 0x28) != 0) {
      demostrate(param_1,0x2ccf2e2c,0x19,0);
      demostrate(param_1,0x2cd464cc,0);
      demostrate(param_1,0x2cd464d4,0);
      demostrate(param_1,0x2cd464fc,0);
      demostrate(param_1,0x2ccdb8d0,0);
      hh_mode_state(param_1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x18));
      FUN_0c229650(**(undefined4 **)(param_1 + 0x28));
      FUN_0c6aad98(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),&UNK_0c49f8ad);
      FUN_0c6aad64(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc));
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0c688864(*(int *)(param_1 + 0x28),0x20);
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      return;
    }
    FUN_0c130d20(3,0x2cb7b738,0x2cb7f900);
    break;
  case '\x03':
    FUN_0c130d20(6,0x2cb7f958,0x2cb7f900,*(undefined2 *)(param_2 + 0x32));
    puVar1 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar1 != (undefined4 *)0x0) {
      func_0x0c4c8980(puVar1,0,0x20);
      *puVar1 = 0xffffffff;
      *(undefined2 *)((int)puVar1 + 0x11) = 0x101;
      *(undefined1 *)(puVar1 + 5) = 2;
      *(undefined4 **)(param_1 + 0x28) = puVar1;
      uStack_24 = 0;
      uVar2 = FUN_0c22965c(0x2cd112cc,0,&uStack_24,1,0);
      *puVar1 = uVar2;
      iVar5 = *(int *)(param_1 + 0x28);
      uVar2 = FUN_0c6aaa50();
      *(undefined4 *)(iVar5 + 0xc) = uVar2;
      FUN_0c6aaa5e(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc));
      uVar4 = (uint)*(ushort *)(param_2 + 8);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc);
      if (((uVar4 - 1 < 5) || (uVar4 == 0xf)) || (uVar4 == 0xd0)) {
        if (*(short *)(param_2 + 0x32) == 0) {
          cVar6 = '\x01';
          cVar3 = '\x01';
        }
        else {
          cVar6 = '\x02';
          cVar3 = cVar6;
        }
      }
      else if (uVar4 == 6) {
        cVar6 = '\0';
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x03';
      }
      FUN_0c130d20(6,0x2cb7f974,0x2cb7f900,cVar3);
      FUN_0c6aaad4(uVar2,cVar6);
      FUN_0c6aad86(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),&UNK_0c49f8ad);
      FUN_0c3dfcbc(param_1);
      return;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_0c130d20(3,0x2cb7f968,0x2cb7f900);
    break;
  case '\x05':
    FUN_0c130d20(6,0x2cb78654,0x2cb7f900,*(undefined2 *)(param_2 + 8));
    iVar5 = *(int *)(param_1 + 0x28);
    if (iVar5 != 0) {
      if (*(char *)(iVar5 + 0x13) == '\0') {
        *(undefined1 *)(iVar5 + 0x12) = 0;
        FUN_0c130d20(6,0x2cb7f988,0x2cb7f900);
        return;
      }
      FUN_0c130d20(6,0x2cb7f99c,0x2cb7f900);
      return;
    }
    goto LAB_0c3dff1c;
  case '\x06':
    FUN_0c130d20(6,0x2cb7868c,0x2cb7f900,*(undefined2 *)(param_2 + 8));
    if (*(int *)(param_1 + 0x28) != 0) {
      *(undefined2 *)(*(int *)(param_1 + 0x28) + 4) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x12) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x11) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x14) = 1;
      return;
    }
LAB_0c3dff1c:
    FUN_0c130d20(3,0x2cb7f968,0x2cb7f900);
  }
  return;
}


