// FUN_0c506b20 @ 0xc506b20  (thumb)

void FUN_0c506b20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r10;
  
  func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 4),0x2cbc078c);
  uVar4 = *unaff_r10;
  uVar2 = FUN_0c125c38(0x2cbc07c0);
  func_0x0c4c8d60(uVar4,0x2cb417c4,uVar2);
  *(undefined2 *)(unaff_r7 + 0x28) = 0x8b4a;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0xff;
  FUN_0c99fdcc(**(undefined4 **)(unaff_r7 + 0xc),0,*(undefined4 *)(unaff_r7 + 0x28));
  *(undefined2 *)(unaff_r7 + 0x2c) = 0x8b4a;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
  func_0x0c4c8a70(*unaff_r10,*(undefined4 *)(unaff_r7 + 0x2c),0);
  puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
  func_0x0c4c8830(*puVar3,2,0);
  func_0x0c4c8830(*unaff_r10,2,0);
  func_0x0c4c9188(*puVar3,2,0,0x50);
  func_0x0c4c9188(*unaff_r10,2,0,0x89);
  func_0x0c4c8980(unaff_r7 + 0x58,0,0x100);
  if (*(char *)(unaff_r8 + 0x94) == '\0') {
    uVar2 = 0x2cbc085c;
  }
  else {
    uVar2 = 0x2cbc0838;
  }
  uVar2 = FUN_0c125c38(uVar2);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r8 + 0x14));
  FUN_0c12a8bc(unaff_r7 + 0x58,0x100,uVar2);
  func_0x0c4c9490(*unaff_r6,unaff_r7 + 0x58);
  func_0x0c4c8420(*unaff_r6,0x130);
  func_0x0c4c8bf8(*unaff_r6,0);
  func_0x0c4c8830(*unaff_r6,2,0);
  func_0x0c4c8090(*unaff_r6);
  iVar1 = func_0x0c4c79b0(*unaff_r6);
  if (0x6e < iVar1) {
    iVar1 = 0x6f;
  }
  func_0x0c4c9188(*unaff_r6,2,0,(0x6f - iVar1 >> 1) + 0x11f);
  func_0x0c4c83f8(*unaff_r4,0);
  func_0x0c4c8628(*unaff_r4,0x30);
  func_0x0c4c9188(*unaff_r4,5,0,0xfffffff8);
  FUN_0c9884ec(*unaff_r4,0x2cbc028c);
  func_0x0c4c83f0(*unaff_r4,&UNK_0c5c636d,7,0);
  return;
}


