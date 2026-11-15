//  @ 0xc4214cc  (thumb)

uint FUN_0c4214cc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  bool bVar5;
  undefined8 unaff_d8;
  
  do {
    if (*(uint *)(unaff_r4 + 0x134) <= unaff_r11) {
      iVar1 = 0;
LAB_0c421414:
      FUN_0c41f040();
      *(char *)(unaff_r4 + 0x130) = (char)*unaff_r7;
      if (iVar1 == 0) {
        uVar2 = *(int *)(unaff_r4 + 0x134) + 1;
        if (*(uint *)(unaff_r10 + 8) < uVar2) {
          *(uint *)(unaff_r10 + 8) = uVar2;
        }
        iVar3 = *(int *)(unaff_r4 + 0x134);
        bVar5 = iVar3 == 8;
        if (bVar5) {
          iVar3 = 0;
        }
        if (bVar5) {
          *(int *)(unaff_r4 + 0x134) = iVar3;
        }
        if (unaff_r7[1] == 0) {
          puVar4 = (undefined4 *)(*(int *)(unaff_r4 + 0x134) * 0x14 + unaff_r4 + 0x138);
          *(int *)(unaff_r4 + 0x134) = *(int *)(unaff_r4 + 0x134) + 1;
        }
        else {
          puVar4 = (undefined4 *)(unaff_r4 + 0x1e0);
        }
        *puVar4 = (int)unaff_d8;
        puVar4[1] = (int)((ulonglong)unaff_d8 >> 0x20);
        *(char *)(puVar4 + 2) = (char)unaff_r5;
        *(char *)((int)puVar4 + 9) = (char)unaff_r6;
        puVar4[3] = *(undefined4 *)(unaff_r4 + 0x1d8);
        puVar4[4] = *(undefined4 *)(unaff_r4 + 0x1dc);
      }
      if (unaff_r7[1] != 0) {
LAB_0c42136e:
        *(undefined4 *)(unaff_r4 + 0xe8) = *(undefined4 *)(unaff_r4 + 0x1d8);
        *(undefined4 *)(unaff_r4 + 0xec) = *(undefined4 *)(unaff_r4 + 0x1dc);
        *(byte *)(unaff_r4 + 4) = *(byte *)(unaff_r4 + 4) | 1;
        func_0x0c3ef6c4();
      }
LAB_0c42152c:
      *(undefined4 *)(unaff_r4 + 300) = unaff_r7[0x17];
      if (unaff_r9 == 0) {
        unaff_r9 = (uint)(iVar1 == 0);
      }
      return unaff_r9;
    }
    iVar1 = func_0x0c3ef2ac(*(undefined4 *)(unaff_r8 + 0x138));
    if ((((iVar1 != 0) && (iVar1 = func_0x0c3ef2ac(*(undefined4 *)(unaff_r8 + 0x13c)), iVar1 != 0))
        && (*(byte *)(unaff_r8 + 0x140) == unaff_r5)) && (*(byte *)(unaff_r8 + 0x141) == unaff_r6))
    {
      iVar1 = unaff_r11 * 0x14 + unaff_r4 + 0x138;
      if (unaff_r9 != 0) goto LAB_0c421414;
      *(undefined4 *)(unaff_r4 + 0x1d8) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(unaff_r4 + 0x1dc) = *(undefined4 *)(iVar1 + 0x10);
      if (unaff_r7[1] == 0) {
        *(int *)(unaff_r10 + 0x10) = *(int *)(unaff_r10 + 0x10) + 1;
        goto LAB_0c42152c;
      }
      *(int *)(unaff_r10 + 0xc) = *(int *)(unaff_r10 + 0xc) + 1;
      goto LAB_0c42136e;
    }
    unaff_r11 = unaff_r11 + 1;
    unaff_r8 = unaff_r8 + 0x14;
  } while( true );
}


