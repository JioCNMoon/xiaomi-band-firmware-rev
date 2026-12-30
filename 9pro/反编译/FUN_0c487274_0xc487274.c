// FUN_0c487274 @ 0xc487274  (thumb)

int FUN_0c487274(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_250 [16];
  code *pcStack_240;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_3 + 0x3c);
  uStack_1f4 = *(undefined4 *)(param_3 + 4);
  uStack_1f0 = *(undefined4 *)(param_3 + 8);
  uStack_1ec = *(undefined4 *)(param_3 + 0xc);
  uStack_1e8 = *(undefined4 *)(param_3 + 0x10);
  uStack_1e4 = *(undefined4 *)(param_3 + 0x14);
  uStack_1e0 = *(undefined4 *)(param_3 + 0x18);
  uStack_1dc = *(undefined4 *)(param_3 + 0x1c);
  uStack_1d8 = *(undefined4 *)(param_3 + 0x20);
  uStack_1d4 = *(undefined4 *)(param_3 + 0x24);
  uStack_1d0 = *(undefined4 *)(param_3 + 0x28);
  uStack_1cc = *(undefined4 *)(param_3 + 0x2c);
  uStack_1c8 = *(undefined4 *)(param_3 + 0x30);
  uStack_1c4 = *(undefined4 *)(param_3 + 0x34);
  uStack_1c0 = *(undefined4 *)(param_3 + 0x38);
  uStack_1bc = *(undefined4 *)(param_3 + 0x3c);
  uStack_1b8 = *(undefined4 *)(param_3 + 0x40);
  uStack_1f8 = 0xffffffff;
  while( true ) {
    iVar1 = FUN_0c486ed8(auStack_250,uStack_1b8);
    if (iVar1 != 0) break;
    FUN_0c48725c(&uStack_1f8,0xc,auStack_250);
    iVar1 = (*param_1)(&uStack_1f8,param_2);
    if (iVar1 != 0) break;
    iVar1 = (*pcStack_240)(8,auStack_250,&uStack_1f8);
    if ((iVar1 == 5) || (iVar1 == 9)) goto LAB_0c4872e2;
  }
  iVar1 = 9;
LAB_0c4872e2:
  FUN_0c486f70(&uStack_1f8);
  return iVar1;
}


