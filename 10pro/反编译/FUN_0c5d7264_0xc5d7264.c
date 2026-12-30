// FUN_0c5d7264 @ 0xc5d7264  (thumb)

void FUN_0c5d7264(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  puVar4 = auStack_118;
  FUN_0c5d713c();
  FUN_0c9e5048(0x2cdc3088,&UNK_0c696c25,0);
  func_0x0c4c8980(puVar4,0,0xff);
  iVar1 = FUN_0c31adb0(0x2cb87a38,puVar4,0);
  FUN_0c130d20(3,0x2cba563c,0x2cbf5f50,0x2cd41ed8,iVar1);
  if (iVar1 < 0) {
    (*pcRam200eb67c)(0x52,0);
    return;
  }
  uStack_1a = 0;
  uVar2 = FUN_0c12bcd8(puVar4);
  uVar5 = uVar2;
  FUN_0c130d20(6,0x2cba566c,0x2cbf5f50,0x2cd41ed8,puVar4,uVar2);
  if ((uVar2 & 0x800) != 0) {
    FUN_0c130d20(6,0x2cbf662c,0x2cbf5f50,0x2cd41ed8,puVar4,uVar5);
    (*pcRam200eb67c)(0x52,0);
    return;
  }
  uVar3 = FUN_0c9f67dc();
  if ((uVar3 & uVar2) != 0) {
    FUN_0c130d20(6,0x2cbf6648,0x2cbf5f50,0x2cd41ed8,puVar4,uVar5);
    (*pcRam200eb67c)(0x52,0);
    return;
  }
  FUN_0c130d20(6,0x2cbf6664,0x2cbf5f50,0x2cd41ed8,puVar4,uVar5);
  (*pcRam200eb67c)(0x52,1);
  return;
}


