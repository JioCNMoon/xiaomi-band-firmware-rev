// FUN_0c24ad74 @ 0xc24ad74  (thumb)

void FUN_0c24ad74(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_58;
  undefined1 auStack_54 [64];
  
  iVar5 = 0;
  uStack_58 = 0;
  func_0x0c4349c0(auStack_54,0,0x3c);
  if (*param_1 == 0x160010) {
    FUN_0c247c4c();
    if (iRam200cc87c == 0) {
      uVar3 = 0x2c75d60e;
    }
    else {
      while (iVar1 = *(int *)(iRam200cc87c + (iVar5 + 2) * 4), iVar1 != 0) {
        puVar2 = &uStack_58;
        if (iVar5 == 0) {
          puVar2 = puRam200cc490;
        }
        FUN_0c1f6ab8(iVar1,puVar2);
        if (iVar5 + 1 == 5) {
          FUN_0c24ac68();
          return;
        }
        switch(iVar5) {
        case 1:
          uVar4 = 10;
          uVar3 = uRam200cc498;
          break;
        case 2:
          uVar4 = 0xf;
          uVar3 = uRam200cc49c;
          break;
        case 3:
          uVar4 = 0x14;
          uVar3 = uRam200cc4a0;
          break;
        default:
          uVar4 = 5;
          uVar3 = uRam200cc494;
        }
        FUN_0c068350(&uStack_58,0x40,uVar3,uVar4);
        iVar5 = iVar5 + 1;
      }
      uVar3 = 0x2c6aabf7;
    }
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adbb0,uVar3);
  }
  return;
}


