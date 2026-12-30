// FUN_0c31d688 @ 0xc31d688  (thumb)

void FUN_0c31d688(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  uVar7 = FUN_0c4288ec(uRam200d4edc,param_2,param_3,&UNK_0c39da2d);
  *unaff_r5 = uVar7;
  cVar1 = *(char *)(unaff_r6 + 0xe);
  puVar12 = *(undefined4 **)(unaff_r6 + 8);
  if (cVar1 == '\x05') {
    sVar4 = *(short *)((int)unaff_r5 + 0x22) + 1;
    *(short *)((int)unaff_r5 + 0x22) = sVar4;
    uVar10 = FUN_0c46a3cc(puVar12[2]);
    uVar9 = uVar10;
    if (uVar10 < 0x100) {
      uVar9 = uVar10 + 2;
    }
    sVar5 = (short)uVar9;
    if (0xff < uVar10) {
      sVar5 = sVar5 + 3;
    }
    puVar8 = (undefined1 *)timeoutHandlers(4,sVar4,sVar5 + *(byte *)(puVar12 + 4) + 7);
    uVar2 = *(undefined1 *)((int)puVar12 + 3);
    *unaff_r7 = puVar8;
    *puVar8 = uVar2;
    puVar8[1] = (char)*(undefined2 *)((int)puVar12 + 2);
    puVar8[2] = (char)((uint)*puVar12 >> 8);
    puVar8[3] = (char)*puVar12;
    puVar8[4] = (char)((ushort)*(undefined2 *)(puVar12 + 1) >> 8);
    puVar8[5] = (char)*(undefined2 *)(puVar12 + 1);
    unaff_r7[1] = puVar8 + 6;
    FUN_0c31a264(unaff_r7 + 1,puVar12 + 2);
    puVar11 = puVar12 + 4;
LAB_0c31d782:
    puVar8 = (undefined1 *)unaff_r7[1];
  }
  else {
    if (cVar1 == '\a') {
      sVar4 = *(short *)((int)unaff_r5 + 0x22) + 1;
      *(short *)((int)unaff_r5 + 0x22) = sVar4;
      bVar3 = *(byte *)(puVar12 + 5);
      uVar6 = FUN_0c46a3ac(*puVar12);
      uVar9 = FUN_0c46a3cc(puVar12[3]);
      if (uVar9 < 0x100) {
        uVar10 = uVar9 + 2;
      }
      else {
        param_3 = uVar9 + 3;
        uVar10 = uVar9;
      }
      if (0xff < uVar9) {
        uVar10 = param_3;
      }
      uVar7 = timeoutHandlers(6,sVar4,(uVar10 & 0xffff) + (uint)uVar6 + bVar3 + 5 & 0xffff);
      *unaff_r7 = uVar7;
      unaff_r7[1] = uVar7;
      FUN_0c31d5fa(unaff_r7 + 1,puVar12);
      puVar8 = (undefined1 *)unaff_r7[1];
      *puVar8 = (char)((ushort)*(undefined2 *)(puVar12 + 2) >> 8);
      puVar8[1] = (char)*(undefined2 *)(puVar12 + 2);
      unaff_r7[1] = puVar8 + 2;
      FUN_0c31a264(unaff_r7 + 1,puVar12 + 3);
      puVar11 = puVar12 + 5;
      goto LAB_0c31d782;
    }
    if (cVar1 != '\x03') goto LAB_0c31d6f4;
    sVar5 = *(short *)((int)unaff_r5 + 0x22) + 1;
    *(short *)((int)unaff_r5 + 0x22) = sVar5;
    bVar3 = *(byte *)((int)puVar12 + 10);
    sVar4 = FUN_0c46a3ac(*puVar12);
    uVar7 = timeoutHandlers(2,sVar5,bVar3 + 5 + sVar4);
    *unaff_r7 = uVar7;
    unaff_r7[1] = uVar7;
    FUN_0c31d5fa(unaff_r7 + 1,puVar12);
    puVar8 = (undefined1 *)unaff_r7[1];
    *puVar8 = (char)((ushort)*(undefined2 *)(puVar12 + 2) >> 8);
    puVar11 = (undefined4 *)((int)puVar12 + 10);
    puVar8[1] = (char)*(undefined2 *)(puVar12 + 2);
    puVar8 = puVar8 + 2;
  }
  FUN_0c317622(puVar8,puVar11);
  puVar12 = (undefined4 *)*unaff_r7;
LAB_0c31d6f4:
  *(ushort *)(unaff_r6 + 0xc) =
       CONCAT11(*(undefined1 *)(puVar12 + -1),*(undefined1 *)((int)puVar12 + -3));
  FUN_0c46a3a0(puVar12,*(undefined2 *)(unaff_r5 + 7));
  return;
}


