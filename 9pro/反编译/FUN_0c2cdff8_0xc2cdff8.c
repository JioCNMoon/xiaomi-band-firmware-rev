//  @ 0xc2cdff8  (thumb)

void FUN_0c2cdff8(void)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r7;
  uint unaff_r10;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  func_0x0c4349c0(unaff_r7 + 5,0,0x4c);
  func_0x0c4349c0();
  puVar2 = (undefined2 *)func_0x0c07110c(1,6);
  iVar4 = unaff_r4 + 8;
  *puVar2 = 4;
  func_0x0c4349f0(puVar2 + 1,iVar4,4);
  puVar3 = (undefined2 *)func_0x0c07110c(1,4);
  *puVar3 = 2;
  func_0x0c4349f0(puVar3 + 1,unaff_r4 + 0xe);
  bVar1 = *(byte *)(unaff_r4 + 0xd);
  if ((unaff_r10 & 0x200) == 0) {
    iVar4 = func_0x0c454438(iVar4,0x40);
    uVar6 = 0x80;
  }
  else {
    unaff_r7[0x6c] = 0;
    func_0x0c4349c0(unaff_r7 + 0x6d,0,0x3fc);
    puVar7 = unaff_r7 + 0x6c;
    do {
      iVar5 = iVar4 + 0x49;
      func_0x0c4349f0(puVar7,iVar4,0x40);
      puVar7 = puVar7 + 0x10;
      iVar4 = iVar5;
    } while (iVar5 != unaff_r4 + 0x498);
    iVar4 = func_0x0c454438(unaff_r7 + 0x6c,0x400,0);
    uVar6 = 0x800;
  }
  func_0x0c06b0e8(6,0x2c6dda65,0x2c6526b4,0x2c6e1300);
  unaff_r7[2] = puVar3;
  unaff_r7[3] = uVar6;
  *unaff_r7 = puVar2;
  *(ushort *)(unaff_r7 + 1) = (ushort)bVar1;
  unaff_r7[6] = *unaff_r7;
  unaff_r7[7] = unaff_r7[1];
  unaff_r7[8] = unaff_r7[2];
  unaff_r7[9] = unaff_r7[3];
  unaff_r7[0x18] = 0x70105;
  *(undefined2 *)(unaff_r7 + 5) = 3;
  unaff_r7[8] = puVar3;
  unaff_r7[9] = uVar6;
  unaff_r7[4] = iVar4;
  *(ushort *)(unaff_r7 + 7) = (ushort)bVar1;
  unaff_r7[10] = iVar4;
  func_0x0c4349f0(unaff_r7 + 0x1a,unaff_r7 + 5,0x4c);
  func_0x0c44f53e(unaff_r7 + 0x18);
  func_0x0c070790(puVar2);
  func_0x0c070790(puVar3);
  if (iVar4 != 0) {
    func_0x0c070790(iVar4);
  }
  return;
}


