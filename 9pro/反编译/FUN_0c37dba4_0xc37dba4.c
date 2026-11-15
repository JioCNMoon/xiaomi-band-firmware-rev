//  @ 0xc37dba4  (thumb)

void FUN_0c37dba4(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int *unaff_r4;
  bool bVar3;
  
  func_0x0c434ec0(unaff_r4[5],0);
  func_0x0c434ea8(unaff_r4[5],0);
  func_0x0c1c2e8a(unaff_r4[5],uRam200bf292,2,0);
  puVar1 = (undefined1 *)0x0;
  func_0x0c1c2f2a(unaff_r4[5],0);
  uVar2 = *(byte *)(unaff_r4 + 0x94) & 1;
  bVar3 = (*(byte *)(unaff_r4 + 0x94) & 1) == 0;
  if (!bVar3) {
    uVar2 = 0;
    puVar1 = (undefined1 *)unaff_r4[0x96];
  }
  if (bVar3) {
    *(short *)(unaff_r4 + 0x94) = (short)uVar2;
  }
  else {
    *puVar1 = (char)uVar2;
  }
  if (!bVar3) {
    unaff_r4[0x95] = uVar2;
  }
  uVar2 = *(byte *)(unaff_r4 + 0x91) & 1;
  bVar3 = (*(byte *)(unaff_r4 + 0x91) & 1) == 0;
  if (!bVar3) {
    uVar2 = 0;
    puVar1 = (undefined1 *)unaff_r4[0x93];
  }
  if (bVar3) {
    *(short *)(unaff_r4 + 0x91) = (short)uVar2;
  }
  else {
    *puVar1 = (char)uVar2;
  }
  if (!bVar3) {
    unaff_r4[0x92] = uVar2;
  }
  unaff_r4[0x97] = 0;
  unaff_r4[0x98] = 0;
  *(undefined1 *)(unaff_r4 + 0x90) = 0;
  (**(code **)(*unaff_r4 + 0x4c))();
  func_0x0c382d38();
  return;
}


