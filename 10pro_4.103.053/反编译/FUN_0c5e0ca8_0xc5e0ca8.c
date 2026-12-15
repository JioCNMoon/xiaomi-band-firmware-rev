// FUN_0c5e0ca8 @ 0xc5e0ca8  (thumb)

void FUN_0c5e0ca8(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if (*param_2 != '\x01') {
    uVar1 = 3;
    uVar5 = 0x2cc3dd34;
    goto LAB_0c5e0d56;
  }
  cVar7 = param_2[10];
  switch(cVar7) {
  case '\x02':
    FUN_0ca4ef40(6,0,0x2cc3d884,0x2cc3dd04);
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
      FUN_0c54f0fc(param_1,0x2ce0a7f0,0);
      FUN_0c54f0fc(param_1,0x2ce0a828,0,1);
      FUN_0c54f0fc(param_1,0x2cd80e58,0);
      FUN_0c54f3e8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x18));
      FUN_0c2874e0(**(undefined4 **)(param_1 + 0x30));
      FUN_0caf6f3e(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc),0xc5e0b01);
      FUN_0caf6f0a(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc));
      if (*(int *)(param_1 + 0x30) != 0) {
        FUN_0c9c1eac(*(int *)(param_1 + 0x30),0x20);
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      return;
    }
    uVar1 = 3;
    uVar5 = 0x2cc3ddb8;
    goto LAB_0c5e0d56;
  case '\x03':
    FUN_0ca4ef40(6,0,0x2cc3dd48,0x2cc3dd04,*(undefined2 *)(param_2 + 0x42));
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x20);
    if (puVar2 != (undefined4 *)0x0) {
      func_0x0c596e18(puVar2,0,0x20);
      *(undefined1 *)(puVar2 + 5) = 1;
      *(undefined2 *)((int)puVar2 + 0x11) = 0x101;
      *puVar2 = 0xffffffff;
      *(undefined4 **)(param_1 + 0x30) = puVar2;
      puStack_24 = (undefined4 *)0x0;
      uVar1 = FUN_0c287824(0x2cdbc21c,0,&puStack_24,1,0);
      *puVar2 = uVar1;
      iVar3 = *(int *)(param_1 + 0x30);
      uVar1 = FUN_0caf6bf6();
      *(undefined4 *)(iVar3 + 0xc) = uVar1;
      FUN_0caf6c04(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc));
      uVar6 = (uint)*(ushort *)(param_2 + 8);
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc);
      if (((uVar6 - 1 < 5) || (uVar6 == 0xf)) || (uVar6 == 0xd0)) {
        if (*(short *)(param_2 + 0x42) == 0) {
          cVar7 = '\x01';
          cVar4 = '\x01';
        }
        else {
          cVar7 = '\x02';
          cVar4 = cVar7;
        }
      }
      else if (uVar6 == 6) {
        cVar7 = '\0';
        cVar4 = '\0';
      }
      else {
        cVar4 = '\x03';
      }
      FUN_0ca4ef40(6,0,0x2cc3dd64,0x2cc3dd04,cVar4);
      FUN_0caf6c7a(uVar1,cVar7);
      FUN_0caf6f2c(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc),0xc5e0b01);
      FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
      FUN_0c54f0a8(param_1,0x2ce0a7f0,0,0,0);
      FUN_0c54f0a8(param_1,0x2ce0a828,0,0,1);
      FUN_0c54f0a8(param_1,0x2cd80e58,0,0,0);
      puStack_24 = (undefined4 *)0x0;
      iVar3 = *(int *)(param_1 + 0x30);
      uVar1 = FUN_0c54f370(param_1);
      *(undefined4 *)(iVar3 + 0x18) = uVar1;
      return;
    }
    uVar1 = 3;
    uVar5 = 0x2cc3dd58;
    *(undefined4 *)(param_1 + 0x30) = 0;
    goto LAB_0c5e0d56;
  default:
    return;
  case '\x05':
    FUN_0ca4ef40(6,0,0x2cc372ec,0x2cc3dd04,*(undefined2 *)(param_2 + 8));
    if (*(int *)(param_1 + 0x30) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x14) = 0;
      uVar1 = 6;
      if (*(char *)(*(int *)(param_1 + 0x30) + 0x13) == '\0') {
        uVar5 = 0x2cc3dd78;
        *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x12) = 0;
      }
      else {
        uVar5 = 0x2cc3dd8c;
      }
      goto LAB_0c5e0d56;
    }
    break;
  case '\x06':
    FUN_0ca4ef40(6,0,0x2cc37324,0x2cc3dd04,*(undefined2 *)(param_2 + 8));
    if (*(int *)(param_1 + 0x30) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x14) = 1;
      *(undefined2 *)(*(int *)(param_1 + 0x30) + 4) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x12) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x11) = 0;
      FUN_0ca4ef40(6,0,0x2cc3dda0,0x2cc3dd04,*(undefined1 *)(*(int *)(param_1 + 0x30) + 0x12),
                   *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x11));
      return;
    }
  }
  uVar1 = 3;
  uVar5 = 0x2cc3dd58;
LAB_0c5e0d56:
  uStack_4 = 0x2cc3dd04;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar1,0,uVar5,&puStack_24);
  }
  return;
}


