/* fillColor @ 0xc50c7c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fillColor(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *puVar4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  
  func_0x0c4c8e3c();
  *unaff_r6 = unaff_r5;
  uVar3 = *_DAT_0c50c810;
  uVar2 = *_DAT_0c50c814;
  *_DAT_0c50c818 = 1;
  func_0x0c50d924(uVar2,uVar3);
  if (*pbRam0c50c7fc - 1 < 10) {
    return;
  }
  puVar4 = *(undefined4 **)(unaff_r4 + 0x3c);
  uVar2 = *puVar4;
  func_0x0c4f762c(puVar4[7]);
  uVar2 = func_0x0c4f81f8(uVar2);
  iVar1 = iRam0c50c800;
  puVar4[7] = uVar2;
  uVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
  func_0x0c50d864(uVar2,puVar4);
  return;
}

