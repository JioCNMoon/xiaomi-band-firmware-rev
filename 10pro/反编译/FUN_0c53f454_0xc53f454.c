// FUN_0c53f454 @ 0xc53f454  (thumb)

void FUN_0c53f454(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r6;
  int iVar5;
  int *unaff_r7;
  undefined4 *puVar6;
  int iVar7;
  
  uVar1 = *(ushort *)(unaff_r6 + 0x10);
  iVar3 = *(int *)(unaff_r6 + 0x14);
  unaff_r7[1] = (uint)uVar1;
  if (uVar1 != 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(iVar3 + -4);
    *unaff_r7 = 0;
    do {
      iVar3 = 0;
      puVar6 = puVar6 + 1;
      uVar4 = *puVar6;
      iVar7 = 0x2cd30fd8;
      do {
        iVar2 = func_0x0c4c9518(uVar4,iVar7);
        if (iVar2 == 0) {
          iVar3 = iVar3 * 0x30;
          FUN_0c53f16c(*(undefined4 *)(iVar3 + 0x2cd30fd8),*(undefined4 *)(iVar3 + 0x2cd30fdc),
                       *(undefined4 *)(iVar3 + 0x2cd30fe0),*(undefined4 *)(iVar3 + 0x2cd30fe4));
          *unaff_r7 = 1;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar7 = iVar7 + 0x30;
      } while (iVar3 != 0x13d);
      iVar5 = iVar5 + 1;
    } while (unaff_r7[1] != iVar5);
    if (*unaff_r7 != 0) goto LAB_0c53f38e;
  }
  unaff_r7[2] = 0x130b11;
  *(undefined1 *)(unaff_r7 + 6) = 1;
  *(undefined2 *)(unaff_r7 + 4) = 0xd;
  FUN_0c9e5204(unaff_r7 + 2,0);
  FUN_0c130d20(6,0x2cbcda5c,0x2cbcdc44,0x2cd2fa08);
LAB_0c53f38e:
  FUN_0c981584(0x3b0001,0,1);
  return;
}


