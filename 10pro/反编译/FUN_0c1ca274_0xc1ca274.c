// FUN_0c1ca274 @ 0xc1ca274  (thumb)

void FUN_0c1ca274(int param_1,uint param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  ushort uVar3;
  undefined1 *puVar4;
  int unaff_r4;
  undefined1 *puVar5;
  int unaff_r6;
  undefined1 *unaff_r7;
  
  pbVar1 = param_3 + param_1;
  do {
    param_3 = param_3 + 1;
    param_2 = param_2 | *param_3;
  } while (param_3 != pbVar1);
  if (0x7f < (int)param_2) {
    puVar5 = unaff_r7;
    while( true ) {
      if (param_4 < 0) {
        uVar3 = *(ushort *)(unaff_r6 + 0x10 + unaff_r4 * 2);
      }
      else {
        uVar3 = (ushort)*(byte *)(unaff_r6 + 0x10 + unaff_r4);
      }
      puVar4 = puVar5;
      if (0x39 < (int)puVar5 - (int)unaff_r7) break;
      if (uVar3 < 0x80) {
        puVar4 = puVar5 + 1;
        *puVar5 = (char)uVar3;
        if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= unaff_r4 + 1) break;
      }
      else {
        iVar2 = FUN_0c21a368(puVar5);
        puVar4 = puVar5 + iVar2;
        if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= unaff_r4 + 1) break;
      }
      unaff_r4 = unaff_r4 + 1;
      param_4 = (int)*(char *)(unaff_r6 + 7);
      puVar5 = puVar4;
    }
    *puVar4 = 0;
  }
  ActResBP();
  return;
}


