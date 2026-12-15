// FUN_0c1b3200 @ 0xc1b3200  (thumb)

void FUN_0c1b3200(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined8 *puVar4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *(undefined1 *)(param_4 + 8) = param_3;
  if (!in_ZR && in_NG == in_OV) {
    iVar3 = 1;
    do {
      puVar2 = *(undefined8 **)(unaff_r5 + 0xc);
      *(undefined8 **)(unaff_r5 + 0xc) = puVar2 + 2;
      puVar4 = (undefined8 *)(*unaff_r4 + iVar3 * 0x10);
      *puVar2 = *puVar4;
      *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar4 + 1);
      iVar1 = iVar3 * 0x10;
      iVar3 = iVar3 + 1;
      *(undefined1 *)(*unaff_r4 + iVar1 + 8) = 0;
    } while (iVar3 != unaff_r8 + 1);
  }
  *unaff_r4 = *unaff_r4 + unaff_r6;
  unaff_r4[1] = unaff_r4[1] + unaff_r6;
  return;
}


