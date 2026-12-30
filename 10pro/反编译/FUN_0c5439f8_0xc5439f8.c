// FUN_0c5439f8 @ 0xc5439f8  (thumb)

void FUN_0c5439f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  short sStack_16c;
  undefined4 uStack_168;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  iVar1 = FUN_0c543448();
  uStack_170 = 4;
  sStack_16c = *(short *)(iVar1 + 0x198c);
  auStack_178[0] = 0xc050a;
  if (sStack_16c != 0) {
    iVar3 = 0;
    piVar4 = (int *)0x20119f10;
    iVar2 = iVar1 + 0x19af;
    do {
      *piVar4 = iVar2 + -0x21;
      piVar4[1] = iVar2;
      FUN_0c130d20(6,0x2cbce50c,0x2cbd229c,0x2cd354b0,iVar3,iVar2,iVar2 + -0x21);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x62;
      piVar4 = piVar4 + 2;
      if ((int)(uint)*(ushort *)(iVar1 + 0x198c) <= iVar3) break;
    } while (iVar3 != 5);
  }
  uStack_168 = 0x20119f10;
  FUN_0c9e5204(auStack_178,0);
  FUN_0c130d20(6,0x2cbce4e4,0x2cbd229c,0x2cd354b0);
  return;
}


