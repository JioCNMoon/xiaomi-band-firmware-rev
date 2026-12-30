// FUN_0c152eec @ 0xc152eec  (thumb)

undefined8 FUN_0c152eec(void)

{
  int *piVar1;
  ulonglong *puVar2;
  int iVar3;
  undefined4 in_r3;
  int unaff_r7;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  uVar4 = FUN_0c14ec14();
  uStack00000000 = (undefined4)uVar4;
  if ((int)((ulonglong)uVar4 >> 0x20) != 6) {
    uVar5 = FUN_0c152e74();
    piVar1 = (int *)uVar5;
    FUN_0c14c0d0();
    if ((int)(uVar5 >> 0x20) == 6) {
      uVar4 = CONCAT44(6,piVar1);
    }
    else {
      uStack00000000 = 0x6c;
      uVar6 = FUN_0c14ec14();
      if ((int)(uVar6 >> 0x20) == 6) {
        uVar4 = 0x600000000;
      }
      else {
        uVar4 = FUN_0c14dd54();
        iVar3 = (int)((ulonglong)uVar4 >> 0x20);
        if (iVar3 == 6) {
          FUN_0c14c0d0();
        }
        else {
          puVar2 = (ulonglong *)FUN_0c14e194();
          if (puVar2 == (ulonglong *)0x0) {
            *(undefined4 *)(unaff_r7 + 4) = 0;
            FUN_0c14c0d0();
            FUN_0c14c0d0();
            uVar4 = CONCAT44(6,*(undefined4 *)(unaff_r7 + 4));
          }
          else {
            if (0xfffffff4ffffffff < uVar5) {
              *piVar1 = *piVar1 + 1;
            }
            *puVar2 = uVar5;
            puVar2[1] = uVar6;
            if (iVar3 == -1) {
              *(ulonglong **)((int)uVar4 + 0x28) = puVar2;
            }
          }
        }
      }
      FUN_0c14c0d0();
    }
  }
  return uVar4;
}


