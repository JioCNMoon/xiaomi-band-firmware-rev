// FUN_0c8bd52e @ 0xc8bd52e  (thumb)

void FUN_0c8bd52e(void)

{
  bool bVar1;
  undefined1 uVar2;
  int unaff_r4;
  float fVar3;
  int iVar4;
  
  if (uRam2011710a == 0) {
    iVar4 = 0;
  }
  else {
    fVar3 = ((float)(longlong)iRam20117118 * 100.0) / (float)uRam2011710a;
    bVar1 = fVar3 < 100.0 == NAN(fVar3);
    iVar4 = (uint)(fVar3 != 100.0 && bVar1) * 0x42c80000 +
            (uint)(fVar3 == 100.0 || !bVar1) * (int)fVar3;
  }
  *(undefined1 *)(unaff_r4 + 8) = 0;
  uVar2 = FUN_0c8bda80();
  *(int *)(unaff_r4 + 4) = iVar4;
  *(undefined1 *)(unaff_r4 + 9) = uVar2;
  *(undefined1 *)(unaff_r4 + 10) = 1;
  return;
}


