// FUN_0c1cf160 @ 0xc1cf160  (thumb)

void FUN_0c1cf160(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  undefined1 *puVar3;
  int unaff_r4;
  undefined1 *puVar4;
  int unaff_r6;
  undefined1 *unaff_r7;
  
  puVar4 = unaff_r7;
  if (param_1 != 0) {
    while( true ) {
      if (param_4 < 0) {
        uVar2 = *(ushort *)(unaff_r6 + 0x10 + unaff_r4 * 2);
      }
      else {
        uVar2 = (ushort)*(byte *)(unaff_r6 + 0x10 + unaff_r4);
      }
      if (0x39 < (int)puVar4 - (int)unaff_r7) break;
      if (uVar2 < 0x80) {
        puVar3 = puVar4 + 1;
        *puVar4 = (char)uVar2;
        puVar4 = puVar3;
        if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= unaff_r4 + 1) break;
      }
      else {
        iVar1 = FUN_0c21a368(puVar4);
        puVar3 = puVar4 + iVar1;
        puVar4 = puVar3;
        if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= unaff_r4 + 1) break;
      }
      unaff_r4 = unaff_r4 + 1;
      param_4 = (int)*(char *)(unaff_r6 + 7);
      puVar4 = puVar3;
    }
  }
  *puVar4 = 0;
  FUN_0c1ce8e8();
  return;
}


