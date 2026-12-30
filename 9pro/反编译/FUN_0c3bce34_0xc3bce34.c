// FUN_0c3bce34 @ 0xc3bce34  (thumb)

void FUN_0c3bce34(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uVar4 = *(undefined4 *)(param_2 + 8);
  uStack00000000 = 0x100;
  uStack00000004 = 0;
  iVar1 = FUN_0c468b60((int)*(short *)(param_1 + 0xa6),(int)*(short *)(param_1 + 0xa8),
                       (int)*(short *)(param_2 + 4));
  iVar3 = iVar1 >> 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar1;
  FUN_0c1baf42(uVar4,(int)(short)iVar1,iVar3);
  FUN_0c1baf58(uVar4,(int)*(short *)(unaff_r4 + 2),(int)*(short *)(unaff_r4 + 4));
  if ((int)*(short *)(unaff_r5 + 0xae) + *(short *)(unaff_r5 + 0xa6) * 2 <
      *(short *)(unaff_r4 + 4) + iVar3) {
    bVar2 = 1;
  }
  else if (iVar3 < *(short *)(unaff_r5 + 0xae)) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  *(byte *)(unaff_r4 + 0x10) = *(byte *)(unaff_r4 + 0x10) & 0xfe | bVar2;
  *(undefined2 *)(unaff_r4 + 0xc) = 0x100;
  return;
}


