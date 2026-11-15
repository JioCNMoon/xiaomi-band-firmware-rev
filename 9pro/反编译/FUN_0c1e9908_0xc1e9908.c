//  @ 0xc1e9908  (thumb)

void FUN_0c1e9908(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short *psVar6;
  undefined1 *unaff_r4;
  undefined4 uVar7;
  int iVar8;
  int unaff_r7;
  int unaff_r8;
  float unaff_s16;
  
  func_0x0c4a1d68((float)(longlong)-(int)**(short **)(unaff_r4 + 8) / unaff_s16,
                  (float)(longlong)(int)(*(short **)(unaff_r4 + 8))[1] / unaff_s16,unaff_r7 + 0x30);
  uVar4 = FUN_0c1e9260(*unaff_r4);
  psVar6 = *(short **)(unaff_r4 + 8);
  iVar8 = (int)(short)((psVar6[2] + 1) - *psVar6);
  *(short **)(unaff_r7 + 0xc) = psVar6;
  uVar5 = FUN_0c1e7f94(iVar8,uVar4);
  sVar2 = *(short *)(*(int *)(unaff_r7 + 0xc) + 6);
  sVar1 = *(short *)(*(int *)(unaff_r7 + 0xc) + 2);
  uVar7 = *(undefined4 *)(unaff_r4 + 4);
  func_0x0c066740(unaff_r7 + 0x60,0xb0);
  *(undefined1 *)(unaff_r7 + 0x6c) = 0;
  *(undefined1 *)(unaff_r7 + 0xb2) = 0;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined2 *)(unaff_r7 + 0xb0) = 0x1f00;
  *(int *)(unaff_r7 + 0x60) = iVar8;
  *(int *)(unaff_r7 + 100) = (int)(short)((sVar2 + 1) - sVar1);
  *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x78) = uVar7;
  *(short *)(unaff_r7 + 0x6e) = (short)uVar4;
  *(undefined4 *)(unaff_r7 + 0x68) = uVar5;
  iVar8 = func_0x0c4a07c0(unaff_r7 + 0x60,unaff_r8 + 4,0x1901,unaff_r7 + 0x30);
  if (iVar8 != 0) {
    FUN_0c1e7ef0();
    func_0x0c1d97ec(3,0x2c68552a,0x15a,0x2c6892af);
  }
  iRam200c8ac4 = iRam200c8ac4 + 1;
  if (8 < iRam200c8ac4) {
    cVar3 = FUN_0c1e7f48();
    if (cVar3 != '\0') {
      FUN_0c1e7ef0(cVar3);
      func_0x0c1d97ec(3,0x2c68552a,0x162,0x2c6892af);
    }
    iRam200c8ac4 = 0;
  }
  return;
}


