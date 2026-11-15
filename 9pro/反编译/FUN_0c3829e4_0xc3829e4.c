//  @ 0xc3829e4  (thumb)

void FUN_0c3829e4(undefined4 param_1,int param_2,short param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  short unaff_r4;
  short unaff_r5;
  int unaff_r7;
  
  *(short *)(unaff_r7 + 0x1e) = param_3 + (short)((param_4 - param_2) / 2);
  puVar4 = (undefined4 *)func_0x0c1d9a5c(0x18);
  uVar2 = *(undefined2 *)(unaff_r7 + 0x1e);
  uVar3 = *(undefined2 *)(unaff_r7 + 0x1a);
  func_0x0c1ba580(puVar4 + 2,unaff_r7 + 0x18);
  *(undefined2 *)((int)puVar4 + 0x12) = uVar2;
  *(undefined2 *)(puVar4 + 4) = uVar3;
  *(undefined2 *)(puVar4 + 5) = 0xff00;
  *puVar4 = &UNK_0c240509;
  *(undefined1 *)(puVar4 + 1) = 3;
  uRam200ad9ec = func_0x0c1c191c(puVar4,0);
  sVar1 = *(short *)(unaff_r7 + 0x1e);
  *(undefined2 *)(unaff_r7 + 0x1e) = *(undefined2 *)(unaff_r7 + 0xe);
  *(short *)(unaff_r7 + 0x1a) = unaff_r4 + sVar1 + -1 + unaff_r5;
  puVar4 = (undefined4 *)func_0x0c1d9a5c(0x18);
  uVar2 = *(undefined2 *)(unaff_r7 + 0x1a);
  uVar3 = *(undefined2 *)(unaff_r7 + 0x1e);
  func_0x0c1ba580(puVar4 + 2,unaff_r7 + 0x18);
  *(undefined2 *)(puVar4 + 5) = 0xff;
  *(undefined2 *)(puVar4 + 4) = uVar2;
  *(undefined2 *)((int)puVar4 + 0x12) = uVar3;
  *puVar4 = &UNK_0c240509;
  *(undefined1 *)(puVar4 + 1) = 3;
  uRam200ad9ee = func_0x0c1c191c(puVar4,0);
  return;
}


