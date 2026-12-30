// FUN_0c3c8e50 @ 0xc3c8e50  (thumb)

void FUN_0c3c8e50(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int unaff_r4;
  undefined4 *puVar6;
  int unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r10;
  
  FUN_0c1bbaba(*(undefined4 *)(unaff_r5 + 4),1);
  FUN_0c3ba874(unaff_r7 + 8);
  FUN_0c3ba874();
  iVar1 = FUN_0c3c7c18();
  if ((iVar1 != 0) && (unaff_r4 == iVar1)) {
    *(byte *)(iVar1 + 200) = *(byte *)(iVar1 + 200) | 1;
    FUN_0c1bbaba(iVar1,1);
    FUN_0c1bbaba(*(undefined4 *)(iVar1 + 4),1);
    if ((unaff_r10 == (int *)0x0) || (*unaff_r10 == 0)) {
      uVar2 = FUN_0c3ba840();
      unaff_r7[0xf] = uVar2;
      FUN_0c3bb368(iVar1,&UNK_0c448bc1,unaff_r7 + 8);
    }
    else {
      puVar6 = (undefined4 *)unaff_r10[1];
      if (puVar6 != (undefined4 *)0x0) {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        unaff_r7[8] = *puVar6;
        unaff_r7[9] = uVar2;
        unaff_r7[10] = uVar3;
        unaff_r7[0xb] = uVar4;
        uVar2 = puVar6[5];
        uVar3 = puVar6[6];
        uVar4 = puVar6[7];
        unaff_r7[0xc] = puVar6[4];
        unaff_r7[0xd] = uVar2;
        unaff_r7[0xe] = uVar3;
        unaff_r7[0xf] = uVar4;
      }
      uVar2 = FUN_0c3ba840();
      pcVar5 = (code *)*unaff_r10;
      unaff_r7[0xf] = uVar2;
      (*pcVar5)(iVar1,&UNK_0c448bc1,unaff_r7 + 8);
    }
  }
  if ((unaff_r8 == (int *)0x0) || (*unaff_r8 == 0)) {
    uVar2 = FUN_0c3ba840();
    unaff_r7[7] = uVar2;
    FUN_0c3bb530();
  }
  else {
    puVar6 = (undefined4 *)unaff_r8[1];
    if (puVar6 != (undefined4 *)0x0) {
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      *unaff_r7 = *puVar6;
      unaff_r7[1] = uVar2;
      unaff_r7[2] = uVar3;
      unaff_r7[3] = uVar4;
      uVar2 = puVar6[5];
      uVar3 = puVar6[6];
      uVar4 = puVar6[7];
      unaff_r7[4] = puVar6[4];
      unaff_r7[5] = uVar2;
      unaff_r7[6] = uVar3;
      unaff_r7[7] = uVar4;
    }
    uVar2 = FUN_0c3ba840();
    unaff_r7[7] = uVar2;
    (*(code *)*unaff_r8)();
  }
  border_post(unaff_r7[0xf]);
  border_post(unaff_r7[7]);
  return;
}


