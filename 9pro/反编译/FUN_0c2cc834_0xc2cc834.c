//  @ 0xc2cc834  (thumb)

void FUN_0c2cc834(int param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 *puStack_1dc;
  ushort uStack_1d8;
  undefined2 uStack_1d6;
  undefined2 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined2 uStack_1cc;
  undefined2 uStack_1ca;
  int iStack_1c8;
  undefined2 auStack_1c4 [2];
  undefined2 *puStack_1c0;
  ushort uStack_1bc;
  undefined2 uStack_1ba;
  undefined2 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined2 uStack_1b0;
  undefined2 uStack_1ae;
  int iStack_1ac;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  func_0x0c4349c0(auStack_178,0,0x150);
  func_0x0c4349c0(auStack_1c4,0,0x4c);
  func_0x0c4349c0(&puStack_1dc,0,0x18);
  puVar5 = (undefined2 *)func_0x0c07110c(1,6);
  *puVar5 = 4;
  puVar6 = (undefined2 *)func_0x0c07110c(1,4);
  *puVar6 = 2;
  iVar9 = param_1 + 8;
  if ((*(char *)(param_1 + 7) == '\0') && (*(char *)(param_1 + 0x4f) == '\0')) {
    func_0x0c4349f0(puVar5 + 1,iVar9,4);
    func_0x0c4349f0(puVar6 + 1,param_1 + 0xe,2);
    bVar1 = *(byte *)(param_1 + 0xd);
  }
  else {
    func_0x0c4349f0(puVar5 + 1,param_1,4);
    func_0x0c4349f0(puVar6 + 1,param_1 + 4,2);
    bVar1 = *(byte *)(param_1 + 6);
  }
  iVar7 = func_0x0c07110c(0x10,0x54);
  iVar10 = 0;
  iVar8 = iVar7 + 0x14;
  do {
    *(char *)(iVar8 + -0x14) = (char)iVar10;
    cVar3 = *(char *)(iVar9 + -1);
    *(char *)(iVar8 + -0x13) = cVar3;
    if (cVar3 == '\0') {
      bVar2 = *(byte *)(iVar9 + 0x40);
      *(byte *)(iVar8 + -0x12) = bVar2;
      *(byte *)(iVar8 + -0xb) = bVar2 ^ 1;
      if (*(char *)(iVar9 + 0x40) == '\0') {
        iVar4 = -10;
      }
      else {
        iVar4 = -0x11;
      }
      func_0x0c4349f0(iVar8 + iVar4,iVar9 + 0x41,6);
      *(undefined1 *)(iVar8 + -4) = 1;
      *(undefined2 *)(iVar8 + -2) = 0x40;
      func_0x0c4349f0(iVar8,iVar9,0x40);
    }
    iVar10 = iVar10 + 1;
    iVar8 = iVar8 + 0x54;
    iVar9 = iVar9 + 0x49;
  } while (iVar10 != 0x10);
  uStack_1d0 = 0x400;
  _uStack_1d8 = CONCAT22(uStack_1d6,(ushort)bVar1);
  _uStack_1cc = CONCAT22(uStack_1ca,0x10);
  auStack_178[0] = 0x70105;
  uStack_1b4 = 0x400;
  auStack_1c4[0] = 0xe;
  _uStack_1bc = CONCAT22(uStack_1d6,(ushort)bVar1);
  _uStack_1b0 = CONCAT22(uStack_1ca,0x10);
  puStack_1dc = puVar5;
  puStack_1d4 = puVar6;
  iStack_1c8 = iVar7;
  puStack_1c0 = puVar5;
  puStack_1b8 = puVar6;
  iStack_1ac = iVar7;
  func_0x0c4349f0(auStack_170,auStack_1c4,0x4c);
  func_0x0c44f53e(auStack_178);
  func_0x0c070790(puVar5);
  func_0x0c070790(puVar6);
  if (iVar7 != 0) {
    func_0x0c070790(iVar7);
  }
  return;
}


