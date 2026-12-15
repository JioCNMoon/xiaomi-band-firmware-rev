// FUN_0c260424 @ 0xc260424  (thumb)

undefined4 FUN_0c260424(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_3c [24];
  
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  iVar1 = iVar3;
  if (*(int *)(param_1 + 0x10) == -0x7f) {
    while( true ) {
      FUN_0ca46938(auStack_3c,0x14,0x2cbe3260,(*(int *)(param_1 + 0x38) - iVar1) + -2,iVar1 + 1);
      iVar1 = FUN_0c25fc14(param_1);
      if (iVar1 != 0) break;
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar1 + 0x27 < 0 == SCARRY4(iVar1,0x27)) {
        if (iVar1 == 0x3b) {
          iVar1 = FUN_0c25fc14(param_1);
          if (iVar1 != 0) break;
        }
        else if (iVar1 != 0x7d) goto LAB_0c2604c6;
LAB_0c260490:
        iVar1 = func_0x0c597140(auStack_3c,0x2cbe3268);
        if (iVar1 != 0) goto LAB_0c260516;
LAB_0c26049c:
        *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x40) = 1;
        *(byte *)(*(int *)(param_1 + 0x40) + 0x6e) = *(byte *)(*(int *)(param_1 + 0x40) + 0x6e) | 1;
      }
      else {
        if (iVar1 + 0x42 < 0 == SCARRY4(iVar1,0x42)) {
          if (-1 < (int)((0x7f6f399U >> (iVar1 + 0x42U & 0xff)) << 0x1f)) goto LAB_0c2604c6;
        }
        else {
          if (iVar1 + 0x44 < 0 == SCARRY4(iVar1,0x44)) goto LAB_0c2604c6;
          if (iVar1 + 0x56 < 0 == SCARRY4(iVar1,0x56)) {
            uVar2 = 1 << (iVar1 + 0x56U & 0xff);
            if ((uVar2 & 0x39bde) == 0) {
              if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c260490;
              goto LAB_0c2604c6;
            }
          }
          else if (iVar1 + 0x7b < 0 == SCARRY4(iVar1,0x7b)) {
            if (1 < iVar1 + 0x6cU) goto LAB_0c2604c6;
          }
          else if (iVar1 + 0x80 < 0 != SCARRY4(iVar1,0x80)) goto LAB_0c2604c6;
        }
        if (*(int *)(param_1 + 0x30) == 0) goto LAB_0c2604c6;
        iVar1 = func_0x0c597140(auStack_3c,0x2cbe3268);
        if (iVar1 == 0) goto LAB_0c26049c;
LAB_0c260516:
        iVar1 = func_0x0c597140(auStack_3c,0x2cbe3274);
        if (iVar1 == 0) {
          *(byte *)(*(int *)(param_1 + 0x40) + 0x6e) =
               *(byte *)(*(int *)(param_1 + 0x40) + 0x6e) | 2;
        }
      }
      if (*(int *)(param_1 + 0x10) != -0x7f) goto LAB_0c2604c6;
      iVar1 = *(int *)(param_1 + 0x18);
    }
    uVar4 = 0xffffffff;
  }
  else {
LAB_0c2604c6:
    *(undefined4 *)(param_1 + 0x14) = uVar6;
    *(undefined4 *)(param_1 + 8) = uVar5;
    *(int *)(param_1 + 0x38) = iVar3;
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    uVar4 = FUN_0c25fc14(param_1);
  }
  return uVar4;
}


