// on_destroy @ 0xc1341d0  (thumb)

void on_destroy(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [48];
  
  uStack_50 = 0;
  func_0x0c4349c0(auStack_4c,0,0x2a);
  uStack_54 = 0xffffffff;
  if (*(int *)(param_2 + 0xec) != 0) {
    (*pcRam200a19cc)(*(undefined4 *)(param_3 + 0xec));
    pcVar1 = pcRam200a19cc;
    *(undefined4 *)(param_3 + 0xec) = 0;
    (*pcVar1)(*(undefined4 *)(param_3 + 0xf0));
    *(undefined4 *)(param_3 + 0xf0) = 0;
    *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(param_2 + 0xec);
    *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(param_2 + 0xf0);
    *(undefined4 *)(param_2 + 0xec) = 0;
    *(undefined4 *)(param_2 + 0xf0) = 0;
  }
  uVar4 = *(byte *)(param_3 + 0x208) & 0xfffffffb |
          (((uint)*(byte *)(param_2 + 0x208) << 0x1d) >> 0x1f) << 2;
  *(char *)(param_3 + 0x208) = (char)uVar4;
  if ((int)(uVar4 << 0x1d) < 0) {
    (*pcRam200a19cc)(*(undefined4 *)(param_3 + 0xb4));
    pcVar1 = pcRam200a19cc;
    *(undefined4 *)(param_3 + 0xb4) = 0;
    (*pcVar1)(*(undefined4 *)(param_3 + 0x94));
    pcVar1 = pcRam200a19cc;
    *(undefined4 *)(param_3 + 0x94) = 0;
    (*pcVar1)(*(undefined4 *)(param_3 + 0xb8));
    pcVar1 = pcRam200a19cc;
    *(undefined4 *)(param_3 + 0xb8) = 0;
    (*pcVar1)(*(undefined4 *)(param_3 + 0x98));
    *(undefined4 *)(param_3 + 0x98) = 0;
    *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
    *(undefined4 *)(param_3 + 0x94) = *(undefined4 *)(param_2 + 0x94);
    *(undefined4 *)(param_3 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
    *(undefined4 *)(param_3 + 0x98) = *(undefined4 *)(param_2 + 0x98);
    *(undefined4 *)(param_2 + 0xb4) = 0;
    *(undefined4 *)(param_2 + 0x94) = 0;
    *(undefined4 *)(param_2 + 0xb8) = 0;
    *(undefined4 *)(param_2 + 0x98) = 0;
  }
  (*pcRam200a19cc)(*(undefined4 *)(param_3 + 0x54));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_3 + 0x54) = 0;
  (*pcVar1)(*(undefined4 *)(param_3 + 0x6c));
  *(undefined4 *)(param_3 + 0x6c) = 0;
  uVar2 = *(undefined4 *)(param_2 + 0x58);
  uVar3 = *(undefined4 *)(param_2 + 0x5c);
  uVar5 = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_3 + 0x58) = uVar2;
  *(undefined4 *)(param_3 + 0x5c) = uVar3;
  *(undefined4 *)(param_3 + 0x60) = uVar5;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  uVar2 = *(undefined4 *)(param_2 + 0x70);
  uVar3 = *(undefined4 *)(param_2 + 0x74);
  uVar5 = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_3 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_3 + 0x70) = uVar2;
  *(undefined4 *)(param_3 + 0x74) = uVar3;
  *(undefined4 *)(param_3 + 0x78) = uVar5;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_3 + 0x2d4) = *(undefined4 *)(param_2 + 0x2d4);
  *(undefined4 *)(param_3 + 0x2d0) = *(undefined4 *)(param_2 + 0x2d0);
  (*pcRam200a19cc)(*(undefined4 *)(param_3 + 100));
  *(undefined4 *)(param_3 + 100) = 0;
  *(undefined4 *)(param_3 + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_2 + 100) = 0;
  if (*(char *)(param_3 + 0x2dd) == '\x03') {
    func_0x0c126984(param_1,*(undefined4 *)(param_3 + 0x130),&uStack_50,&uStack_54);
  }
  func_0x0c12447c(param_1,param_3,&uStack_50,uStack_54);
  *(byte *)(param_3 + 0x208) = *(byte *)(param_3 + 0x208) | 0x80;
  miwear_pb_msg_get_installed_list(param_2);
  return;
}


