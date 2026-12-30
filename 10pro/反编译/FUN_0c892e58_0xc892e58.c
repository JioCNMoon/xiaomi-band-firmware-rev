// FUN_0c892e58 @ 0xc892e58  (thumb)

void FUN_0c892e58(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_r7;
  
  *(undefined4 *)(param_3 + param_4 * 4) = unaff_r4;
  puVar2 = *(undefined4 **)(unaff_r7 + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    if ((int)((uint)*(byte *)(puVar2 + 5) << 0x1f) < 0) goto FUN_0c892e84;
    while (FUN_0c688864(puVar2,0x24), puVar2 = puVar3, puVar3 != (undefined4 *)0x0) {
      while( true ) {
        puVar3 = (undefined4 *)*puVar2;
        if (-1 < (int)((uint)*(byte *)(puVar2 + 5) << 0x1f)) break;
FUN_0c892e84:
        FUN_0c688864(puVar2[7],puVar2[5] & 0xfffffffe);
        FUN_0c688864(puVar2,0x24);
        puVar2 = puVar3;
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c892e9c;
      }
    }
  }
LAB_0c892e9c:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


