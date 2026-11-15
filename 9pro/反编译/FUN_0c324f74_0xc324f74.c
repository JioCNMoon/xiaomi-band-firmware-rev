//  @ 0xc324f74  (thumb)

void FUN_0c324f74(void)

{
  int iVar1;
  int *in_r3;
  int iVar2;
  byte bVar3;
  int unaff_r7;
  undefined4 *unaff_r8;
  bool bVar4;
  
  for (iVar2 = *(int *)(*in_r3 + 0x58); iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
    bVar3 = *(byte *)(iVar2 + 2);
    if ((bVar3 & 0x18) == 0) {
      iVar1 = func_0x0c06674e(iVar2 + 3,unaff_r7 + 8,6);
      if (iVar1 != 0) {
        bVar4 = -1 < (int)((uint)bVar3 << 0x1d);
        if (bVar4) {
          bVar3 = bVar3 | 1;
        }
        if (bVar4) {
          *(byte *)(iVar2 + 2) = bVar3;
        }
        func_0x0c4349f0(iVar2 + 3,unaff_r7 + 8,6);
        *(char *)(unaff_r7 + 7) = *(char *)(unaff_r7 + 7) + '\x01';
      }
    }
  }
  if (*(char *)(unaff_r7 + 7) != '\0') {
    iVar2 = *(int *)*unaff_r8;
    *(undefined1 *)(unaff_r7 + 7) = 7;
    iVar2 = func_0x0c312630(iVar2 + 0x50,5,1,unaff_r7 + 7);
    if (iVar2 == 0) {
      iVar2 = func_0x0c30e73e(0x10);
      *(undefined1 *)(iVar2 + 5) = 7;
      FUN_0c32153c(*unaff_r8,1,iVar2);
    }
  }
  func_0x0c070790();
  return;
}


