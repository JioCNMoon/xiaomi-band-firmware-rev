// FUN_0c3baacc @ 0xc3baacc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3baacc(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined2 *unaff_r7;
  
  if (*(byte *)(unaff_r5 + 8) != 0) {
    uVar7 = *(int *)(unaff_r4 + 0x34) + 1;
    *(uint *)(unaff_r4 + 0x30) = *(int *)(unaff_r4 + 0x30) + (uint)*(byte *)(unaff_r5 + 8);
    *(uint *)(unaff_r4 + 0x34) = uVar7;
    if (1 < uVar7) {
      bVar1 = *(byte *)(unaff_r5 + 8);
      bVar2 = *(byte *)(unaff_r4 + 0x20);
      iVar4 = FUN_0c3b3a54();
      if (0 < iVar4) {
        func_0x0c4c8980();
        uVar5 = FUN_0c131664(0);
        *(undefined4 *)(unaff_r7 + 6) = 0;
        *(undefined4 *)(unaff_r7 + 10) = 0;
        bVar3 = *(byte *)(unaff_r4 + 0x20);
        *(undefined4 *)(unaff_r7 + 2) = uVar5;
        *(uint *)(unaff_r7 + 4) = (uint)bVar1;
        *(uint *)(unaff_r7 + 0xc) = (uint)bVar3;
        *unaff_r7 = 0x103;
        *(uint *)(unaff_r7 + 8) = (uint)bVar2;
        FUN_0c2297a0(iVar4);
      }
      cVar6 = *(char *)(unaff_r5 + 10);
      if (*(char *)(unaff_r4 + 0x21) == '\0') {
        if (cVar6 == '\0') {
          uVar7 = (uint)*(byte *)(unaff_r5 + 8);
          if (99 < uVar7 - 1) {
            return;
          }
        }
        else {
          if (cVar6 != '\x02') {
            return;
          }
          uVar7 = (uint)*(byte *)(unaff_r5 + 8);
        }
        FUN_0c130d20(6,_FUN_0c3baaf4,0x2cb7a3e0,uVar7);
        if (unaff_r6 == 0) {
          return;
        }
        FUN_0c130d20(6,0x2cb7a5e4,0x2cb7a3e0);
        if (*(char *)(unaff_r4 + 0x14) != '\0') {
          FUN_0c3b25d4(*(undefined4 *)(unaff_r4 + 4),0x2cd46404,0);
          if (*(int *)(unaff_r4 + 0x1c) != 0) {
            FUN_0c3b23bc(*(undefined4 *)(unaff_r4 + 4));
            *(undefined4 *)(unaff_r4 + 0x1c) = 0;
          }
          if (*(int *)(unaff_r4 + 0x18) != 0) {
            FUN_0c3b23bc(*(undefined4 *)(unaff_r4 + 4));
            *(undefined4 *)(unaff_r4 + 0x18) = 0;
          }
          *(undefined1 *)(unaff_r4 + 0x14) = 0;
          FUN_0c130d20(6,0x2cb7a418,0x2cb7a3e0);
        }
        if (*(char *)(unaff_r5 + 8) != '\0') {
          *(undefined1 *)(unaff_r4 + 0x48) = 1;
          return;
        }
        *(int *)(unaff_r4 + 0x44) = *(int *)(unaff_r4 + 0x44) + 1;
        return;
      }
      goto LAB_0c3ba9aa;
    }
  }
  cVar6 = *(char *)(unaff_r5 + 10);
LAB_0c3ba9aa:
  if (cVar6 != '\x02') {
    return;
  }
  FUN_0c3ba570();
  return;
}


