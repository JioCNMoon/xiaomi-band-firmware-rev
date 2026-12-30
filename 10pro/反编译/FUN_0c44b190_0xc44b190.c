// FUN_0c44b190 @ 0xc44b190  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44b190(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *unaff_r5 = unaff_r6;
  func_0x0c4c8628();
  func_0x0c4c8780(*unaff_r5,0xa8,0);
  func_0x0c4c8130(*unaff_r5,0xf0,0);
  func_0x0c4c8960(*unaff_r5,1);
  uVar2 = func_0x0c4c81e0();
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  func_0x0c4c91b0(uVar2,2);
  uRam20110168 = FUN_0c44ae60(uVar2,0,unaff_r7 + 4,0x20110168);
  puVar1 = _FUN_0c44b2b0;
  func_0x0c4c83f0(uRam20110168,&UNK_0c50b9f1,0,0x20110168);
  *(undefined4 *)(unaff_r7 + 8) = uRam20110168;
  uVar2 = FUN_0c44ae60(*(undefined4 *)(unaff_r7 + 4),1,unaff_r7 + 4,puVar1);
  *puVar1 = uVar2;
  func_0x0c4c83f0(uVar2,&UNK_0c50b9f1,0,puVar1);
  *(undefined4 *)(unaff_r7 + 0xc) = *puVar1;
  uRam20110140 = FUN_0c44ae60(*(undefined4 *)(unaff_r7 + 4),2,unaff_r7 + 4,0x20110140);
  func_0x0c4c83f0(uRam20110140,&UNK_0c50b9f1,0,0x20110140);
  *(undefined4 *)(unaff_r7 + 0x10) = uRam20110140;
  uRam2011012c = FUN_0c44ae60(*(undefined4 *)(unaff_r7 + 4),3,unaff_r7 + 4,0x2011012c);
  func_0x0c4c83f0(uRam2011012c,&UNK_0c50b9f1,0,0x2011012c);
  *(undefined4 *)(unaff_r7 + 0x14) = uRam2011012c;
  uRam20110128 = *(undefined4 *)(unaff_r7 + 4);
  uRam2011016c = FUN_0c44ade8(uRam20110168,unaff_r7 + 8);
  uVar2 = FUN_0c44ade8(*puVar1,unaff_r7 + 8);
  puVar1[1] = uVar2;
  uRam20110144 = FUN_0c44ade8(uRam20110140,unaff_r7 + 8);
  uRam20110130 = FUN_0c44ade8(uRam2011012c,unaff_r7 + 8);
  return;
}


