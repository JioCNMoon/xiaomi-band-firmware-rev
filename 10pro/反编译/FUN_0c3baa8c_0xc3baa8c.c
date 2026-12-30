// FUN_0c3baa8c @ 0xc3baa8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3baa8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined2 *unaff_r7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 6) = param_4;
  *(undefined4 *)(unaff_r7 + 10) = param_4;
  bVar2 = *(byte *)(unaff_r4 + 0x20);
  *(undefined4 *)(unaff_r7 + 2) = param_1;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r10;
  *(uint *)(unaff_r7 + 0xc) = (uint)bVar2;
  *unaff_r7 = 0x103;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r9;
  FUN_0c2297a0();
  cVar1 = *(char *)(unaff_r5 + 10);
  if (*(char *)(unaff_r4 + 0x21) == '\0') {
    if (cVar1 == '\0') {
      uVar3 = (uint)*(byte *)(unaff_r5 + 8);
      if (99 < uVar3 - 1) {
        return;
      }
    }
    else {
      if (cVar1 != '\x02') {
        return;
      }
      uVar3 = (uint)*(byte *)(unaff_r5 + 8);
    }
    FUN_0c130d20(6,_FUN_0c3baaf4,0x2cb7a3e0,uVar3);
    if (unaff_r6 != 0) {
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
      if (*(char *)(unaff_r5 + 8) == '\0') {
        *(int *)(unaff_r4 + 0x44) = *(int *)(unaff_r4 + 0x44) + 1;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0x48) = 1;
      }
    }
  }
  else if (cVar1 == '\x02') {
    FUN_0c3ba570();
    return;
  }
  return;
}


