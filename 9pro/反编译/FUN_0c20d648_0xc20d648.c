//  @ 0xc20d648  (thumb)

void FUN_0c20d648(undefined4 param_1,int param_2,ushort *param_3)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  if (param_2 == 0) {
    uVar12 = 0x2c77eb99;
    uVar8 = 0x2c6968ea;
LAB_0c20d65a:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,uVar8,uVar12);
    return;
  }
  iRam200ca944 = param_2;
  uRam200ca8be = FUN_0c20d61c();
  if (iRam200ca944 == 0) {
    uVar12 = 0x2c6a2e29;
    uVar8 = 0x2c6968aa;
    goto LAB_0c20d65a;
  }
  func_0x0c1c2cf2();
  iVar2 = iRam200ca944;
  if (iRam200ca944 == 0) {
    uVar12 = 0x2c77eb99;
    uVar8 = 0x2c696864;
    goto LAB_0c20d65a;
  }
  func_0x0c06b470(auStack_70);
  iVar5 = func_0x0c0712b4(auStack_70);
  puVar3 = puRam200ca96c;
  puVar4 = param_3;
  iRam200ca9cc = iVar5;
  if (param_3 == (ushort *)0x0) {
    *(char *)((int)puRam200ca96c + 3) = (char)*(undefined4 *)(iVar5 + 0xc);
    *(char *)(puVar3 + 1) = (char)*(undefined4 *)(iVar5 + 0x10) + '\x01';
    *puVar3 = (short)*(undefined4 *)(iVar5 + 0x14) + 0x76c;
    puVar4 = puRam200ca96c;
  }
  puRam200ca96c = puVar4;
  puVar3 = puRam200ca96c;
  uVar10 = (uint)*puRam200ca96c;
  iVar11 = (int)(char)puRam200ca96c[1];
  cVar1 = *(char *)((int)puRam200ca96c + 3);
  iVar9 = (int)cVar1;
  iVar5 = FUN_0c207860(uVar10,iVar11,iVar9);
  iVar7 = *(int *)(iRam200ca9cc + 0xc);
  if ((*(int *)(iRam200ca9cc + 0x14) + 0x76cU == uVar10) &&
     (*(int *)(iRam200ca9cc + 0x10) + 1 == iVar11)) {
    iVar6 = FUN_0c207860(uVar10,iVar11);
    iVar6 = iVar7 - iVar6;
    if ((iVar6 <= iVar9) && (iVar9 <= iVar6 + 6)) {
      *(char *)((int)puVar3 + 3) = (char)iVar7;
      goto LAB_0c20d71c;
    }
    iVar5 = iVar9 - iVar5;
    if (0 < iVar5) {
      if (iVar9 <= iVar5 + 6) {
        *(char *)((int)puVar3 + 3) = (char)iVar5;
      }
      goto LAB_0c20d71c;
    }
  }
  else if (iVar5 < iVar9) {
    *(char *)((int)puVar3 + 3) = cVar1 - (char)iVar5;
    goto LAB_0c20d71c;
  }
  *(undefined1 *)((int)puVar3 + 3) = 1;
LAB_0c20d71c:
  cVar1 = *(char *)((int)puVar3 + 3);
  uRam200ca9e4 = func_0x0c3bdbdc(iVar2);
  func_0x0c3be6bc(iVar2,1);
  func_0x0c1bbaba(iVar2,0x10);
  func_0x0c3be6bc(uRam200ca9e4,1);
  uVar8 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(iVar2,0x2c62996e,1,0,0);
  uStack_68 = 0;
  uRam200ca9e8 = uVar8;
  func_0x0c4349c0(auStack_64,0,0x3c);
  uVar12 = func_0x0c0645e0(0x2c6950f4);
  func_0x0c068350(&uStack_68,0x40,uVar12,*puRam200ca96c,(int)(char)puRam200ca96c[1]);
  FUN_0c1f01be(uVar8,&uStack_68);
  uRam200ca9d4 = (uint)*puRam200ca96c;
  iRam200ca9d0 = (int)(char)puRam200ca96c[1];
  FUN_0c1f0074(uRam200ca9e4,0,0);
  uVar8 = uRam200ca9e4;
  func_0x0c3bdbf8(uRam200ca9e4,0x200a3000);
  func_0x0c1c1158(uVar8,&UNK_0c287525,0xb,0x200ca9e4);
  func_0x0c3c1ff2(uRam200ca9e4);
  uVar8 = uRam200ca970;
  if (param_3 != (ushort *)0x0) {
    uVar8 = FUN_0c206fc4(uVar10,iVar11,(int)cVar1);
  }
  func_0x0c3c0e70(uRam200ca9e4,uVar8,0x559b);
  func_0x0c1bafe2(uRam200ca9e4,2,0,0x38);
  return;
}


