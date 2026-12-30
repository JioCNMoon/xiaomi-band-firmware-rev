// FUN_0c2f9246 @ 0xc2f9246  (thumb)

int FUN_0c2f9246(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar6;
  
  iVar3 = FUN_0c2f653c(*(undefined4 *)(in_r3 + 4),unaff_r5 + 0x12,*(undefined4 *)(unaff_r7 + 8));
  if (iVar3 < 0) {
    if (iVar3 != -0x19) {
      return iVar3;
    }
    if (unaff_r8 == 0x721) {
      if (unaff_r5 != 0) {
        uVar6 = *(undefined4 *)(unaff_r5 + 4);
        uVar5 = *(undefined4 *)(unaff_r5 + 0x104);
        uVar4 = *(undefined4 *)(unaff_r5 + 0x84);
        FUN_0c46a920();
        puVar2 = puRam200afb20;
        if (puRam200afb20 != (undefined4 *)0x0) {
          if ((undefined4 *)puRam200afb20[3] == (undefined4 *)0x0) {
            uRam200afb24 = 0;
          }
          puVar1 = puRam200afb20 + 3;
          puRam200afb20 = (undefined4 *)puRam200afb20[3];
          *puVar1 = 0;
        }
        FUN_0c2f76e4();
        if (puVar2 == (undefined4 *)0x0) {
          return -0xc;
        }
        *puVar2 = uVar6;
        puVar2[1] = uVar5;
        puVar2[2] = uVar4;
        FUN_0c46a920();
        puVar2[3] = 0;
        if (puRam200b0548 == (undefined4 *)0x0) {
          puRam200b0548 = puVar2;
        }
        else {
          puRam200b054c[3] = puVar2;
        }
        puRam200b054c = puVar2;
        FUN_0c2f76e4();
        goto LAB_0c2f8e5a;
      }
    }
    else {
      if (unaff_r8 != 0x722) {
        return unaff_r4;
      }
      if (unaff_r5 != 0) {
        uVar4 = *(undefined4 *)(unaff_r5 + 4);
        uVar5 = *(undefined4 *)(unaff_r5 + 0x104);
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
        iVar3 = FUN_0c2f76f4(&UNK_0c3783f1,unaff_r7 + 0xc);
        if (iVar3 == 0) {
          return -2;
        }
        return 0;
      }
    }
    iVar3 = -0x16;
  }
  else {
    *(undefined2 *)(unaff_r5 + 0x10) = 1;
LAB_0c2f8e5a:
    iVar3 = 0;
  }
  return iVar3;
}


